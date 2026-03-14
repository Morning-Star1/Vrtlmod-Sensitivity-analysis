####################################################################################################
# Copyright 2022 Chair of EDA, Technical University of Munich
#
# Licensed under the Apache License, Version 2.0 (the License);
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
#
#   http://www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an AS IS BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.
####################################################################################################

cmake_minimum_required(VERSION 3.15 FATAL_ERROR)
list(APPEND CMAKE_MODULE_PATH ${CMAKE_CURRENT_SOURCE_DIR}/../../cmake)

set(VRTL_NAME fiapp)
set(TOP_NAME ${VRTL_NAME})
project(fiapp-cmake-test)

# ========== Router Project Configuration ==========
set(ROUTER_VRTL_NAME router)
set(ROUTER_TOP_NAME router_top)

set(ROUTER_RTL_SRCS
    router_top.v
    packet_parser.v
    alu_engine.v
    output_buffer.v
)

set(ROUTER_RTL_INCLUDE_DIRS
    ${CMAKE_CURRENT_SOURCE_DIR}
)

if(NOT CMAKE_CXX_STANDARD)
    set(CMAKE_CXX_STANDARD 17)
    message(WARNING "CMAKE_CXX_STANDARD not set. Default to ${CMAKE_CXX_STANDARD}")
endif()

### 修正点5：强制要求C++17标准，避免编译器兼容问题 ###
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT IS_DIRECTORY $ENV{VERILATOR_ROOT})
    message(FATAL_ERROR "Set VERILATOR_ROOT environment variable!")
endif()
set(VERILATOR_ROOT $ENV{VERILATOR_ROOT})
message(STATUS "VERILATOR_ROOT: ${VERILATOR_ROOT}")

string(REPLACE "//" "/" VRTLMOD_OUTSOURCES "${VRTLMOD_OUTSOURCES}")

### 修正点2：Verilator包名改为官方小写，避免查找失败 ###
find_package(Verilator REQUIRED)
message(STATUS "===== VERILATOR OFFICIAL VARS =====")
message(STATUS "VERILATOR_INCLUDE_DIR: ${VERILATOR_INCLUDE_DIR}")
message(STATUS "VERILATOR_SRC_DIR: ${VERILATOR_SRC_DIR}")
### 核心修正：手动定义正确的Verilator头文件路径，杜绝变量解析错误 ###
set(VERILATOR_INCLUDE_DIRECTORY "/home/eda/桌面/wml/vrtlmod/verilator_install/share/verilator/include" CACHE PATH "Verilator include directory")

find_package(SystemCLanguage REQUIRED)
get_target_property(SYSTEMC_INCLUDE_DIRS SystemC::systemc INTERFACE_INCLUDE_DIRECTORIES)
set(SystemC_LIBRARIES SystemC::systemc)

# rtl sources: set RTL_SOURCES, RTL_INCLUDE_DIRS, and VERILATE_ARGS in PARENT_SCOPE:
set(RTL_SRCS
    fiapp.sv
)

set(RTL_INCLUDE_DIRS
    ${CMAKE_CURRENT_SOURCE_DIR}
)

set(VERILATE_ARGS
    -sv
    -O3
    --unroll-count 256
    --pins-bv 2
    -Werror-PINMISSING
    -Wno-fatal
    -Wno-PINCONNECTEMPTY
    -Wno-ASSIGNDLY
    -Wno-DECLFILENAME
    -Wno-UNUSED
    -Wno-UNOPTFLAT
    -Wno-style
    -Wno-CASEINCOMPLETE
    -Wno-LITENDIAN
    -Wno-UNOPT
    -Wno-WIDTH
    -Wno-BLKANDNBLK
)

message(STATUS "RTL_SRCS: ${RTL_SRCS}")

# 新增：在当前二进制目录生成null.cpp，避免文件不存在
file(WRITE ${CMAKE_CURRENT_BINARY_DIR}/null.cpp "int main(){return 0;}")
add_library(dummy_proj SHARED
    ${CMAKE_CURRENT_BINARY_DIR}/null.cpp
)

verilate(dummy_proj
    NO_VERILATED_CPP
    PREFIX V${TOP_NAME}
    SYSTEMC
    TOP_MODULE ${TOP_NAME}
    INCLUDE_DIRS ${RTL_INCLUDE_DIRS}
    DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}/${VRTL_NAME}/sc_obj_dir
    VERILATOR_ARGS ${VERILATE_ARGS}
    SOURCES ${RTL_SRCS}
)
message(STATUS "===== DUMMY_PROJ SOURCES =====")
get_target_property(DUMMY_PROJ_SRCS dummy_proj SOURCES)
message(STATUS "dummy_proj ALL SOURCES: ${DUMMY_PROJ_SRCS}")

target_link_libraries(dummy_proj PRIVATE
    ${SystemC_LIBRARIES}
)
target_include_directories(dummy_proj PRIVATE
    ${SYSTEMC_INCLUDE_DIRS}
    ### 修正点6：添加Verilator头文件路径，避免verilate后编译报错 ###
    ${VERILATOR_INCLUDE_DIRECTORY}
    ${VERILATOR_INCLUDE_DIRECTORY}/vltstd
)

# ========== Verilate Router Project ==========
file(WRITE ${CMAKE_CURRENT_BINARY_DIR}/null_router.cpp "int main(){return 0;}")
add_library(dummy_router SHARED
    ${CMAKE_CURRENT_BINARY_DIR}/null_router.cpp
)

verilate(dummy_router
    NO_VERILATED_CPP
    PREFIX V${ROUTER_TOP_NAME}
    SYSTEMC
    TOP_MODULE ${ROUTER_TOP_NAME}
    INCLUDE_DIRS ${ROUTER_RTL_INCLUDE_DIRS}
    DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTL_NAME}/sc_obj_dir
    VERILATOR_ARGS ${VERILATE_ARGS}
    SOURCES ${ROUTER_RTL_SRCS}
)

target_link_libraries(dummy_router PRIVATE
    ${SystemC_LIBRARIES}
)
target_include_directories(dummy_router PRIVATE
    ${SYSTEMC_INCLUDE_DIRS}
    ${VERILATOR_INCLUDE_DIRECTORY}
    ${VERILATOR_INCLUDE_DIRECTORY}/vltstd
)

file(GLOB CC_SOURCES ${CMAKE_CURRENT_BINARY_DIR}/${VRTL_NAME}/sc_obj_dir/*)

find_package(vrtlmod HINTS $ENV{VRTLMOD_ROOT} ${VRTLMOD_ROOT} REQUIRED)

set(VRTL_DIR ${VRTL_NAME}/sc_obj_dir)

file( GLOB VRTL_SRCS ${CMAKE_CURRENT_BINARY_DIR}/${VRTL_DIR}/*.cpp)

set(VRTLMOD_OUTSOURCES ${VRTL_SRCS})

set(VRTLMOD_OUT_DIR "${VRTL_DIR}/vrtlmod/")

list(TRANSFORM VRTLMOD_OUTSOURCES REPLACE "/${VRTL_DIR}/" "/${VRTLMOD_OUT_DIR}/")

message(STATUS "vrtlmod outsources: " ${VRTLMOD_OUTSOURCES})

if(NOT EXISTS "${CMAKE_CURRENT_BINARY_DIR}/${VRTLMOD_OUT_DIR}")
    set(MAKE_VRTLMOD On)
else()
    set(VARSET ${VRTLMOD_OUTSOURCES} ${CMAKE_CURRENT_BINARY_DIR}/${VRTLMOD_OUT_DIR}/V${TOP_NAME}_vrtlmodapi.cpp)
    foreach(var ${VARSET})
        if( NOT EXISTS "${var}" )
            set(MAKE_VRTLMOD On)
        endif()
    endforeach()
endif()

message(STATUS "run vrtlmod: " ${MAKE_VRTLMOD})

set(GENERATED_API_SRCS
    ${CMAKE_CURRENT_BINARY_DIR}/${VRTLMOD_OUT_DIR}/V${TOP_NAME}_vrtlmodapi.cpp
    ${CMAKE_CURRENT_BINARY_DIR}/${VRTLMOD_OUT_DIR}/V${TOP_NAME}_vrtlmod_diffapi.cpp
    ${CMAKE_CURRENT_BINARY_DIR}/${VRTLMOD_OUT_DIR}/V${TOP_NAME}_vrtlmod_diffapi_compare_fast.cpp
    ${CMAKE_CURRENT_BINARY_DIR}/${VRTLMOD_OUT_DIR}/V${TOP_NAME}_vrtlmod_diffapi_compare.cpp
    ${CMAKE_CURRENT_BINARY_DIR}/${VRTLMOD_OUT_DIR}/V${TOP_NAME}_vrtlmod_diffapi_compute.cpp
)

if(MAKE_VRTLMOD)
    vrtlmod(
        SOURCES ${CC_SOURCES}
        OUTPUT ${VRTLMOD_OUTSOURCES} ${GENERATED_API_SRCS} 
        VERBOSE
        SYSTEMC
        OUT_DIR ${CMAKE_CURRENT_BINARY_DIR}/${VRTLMOD_OUT_DIR}
        ### 修正点3：删除多余斜杠，修复路径解析警告 ###
        INCLUDE_DIRS ${CMAKE_CURRENT_BINARY_DIR}/${VRTL_DIR} ${VERILATOR_INCLUDE_DIRECTORY} ${VERILATOR_INCLUDE_DIRECTORY}/vltstd ${SYSTEMC_INCLUDE_DIRS}
    )
endif()

# ========== vRTLmod for Router Project ==========
set(ROUTER_VRTL_DIR ${ROUTER_VRTL_NAME}/sc_obj_dir)
file(GLOB ROUTER_VRTL_SRCS ${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTL_DIR}/*.cpp)

set(ROUTER_VRTLMOD_OUTSOURCES ${ROUTER_VRTL_SRCS})
set(ROUTER_VRTLMOD_OUT_DIR "${ROUTER_VRTL_DIR}/vrtlmod/")

list(TRANSFORM ROUTER_VRTLMOD_OUTSOURCES REPLACE "/${ROUTER_VRTL_DIR}/" "/${ROUTER_VRTLMOD_OUT_DIR}/")

set(ROUTER_GENERATED_API_SRCS
    ${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTLMOD_OUT_DIR}/V${ROUTER_TOP_NAME}_vrtlmodapi.cpp
    ${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTLMOD_OUT_DIR}/V${ROUTER_TOP_NAME}_vrtlmod_diffapi.cpp
    ${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTLMOD_OUT_DIR}/V${ROUTER_TOP_NAME}_vrtlmod_diffapi_compare_fast.cpp
    ${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTLMOD_OUT_DIR}/V${ROUTER_TOP_NAME}_vrtlmod_diffapi_compare.cpp
    ${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTLMOD_OUT_DIR}/V${ROUTER_TOP_NAME}_vrtlmod_diffapi_compute.cpp
)

# Check if vrtlmod needs to run
if(NOT EXISTS "${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTLMOD_OUT_DIR}")
    set(MAKE_ROUTER_VRTLMOD On)
else()
    set(ROUTER_VARSET ${ROUTER_VRTLMOD_OUTSOURCES} ${ROUTER_GENERATED_API_SRCS})
    foreach(var ${ROUTER_VARSET})
        if(NOT EXISTS "${var}")
            set(MAKE_ROUTER_VRTLMOD On)
        endif()
    endforeach()
endif()

if(MAKE_ROUTER_VRTLMOD)
    file(GLOB ROUTER_CC_SOURCES ${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTL_DIR}/*)
    vrtlmod(
        SOURCES ${ROUTER_CC_SOURCES}
        OUTPUT ${ROUTER_VRTLMOD_OUTSOURCES} ${ROUTER_GENERATED_API_SRCS}
        VERBOSE
        SYSTEMC
        OUT_DIR ${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTLMOD_OUT_DIR}
        INCLUDE_DIRS ${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTL_DIR} ${VERILATOR_INCLUDE_DIRECTORY} ${VERILATOR_INCLUDE_DIRECTORY}/vltstd ${SYSTEMC_INCLUDE_DIRS}
    )
endif()

add_library(V${TOP_NAME}_vrtlmod SHARED
    ${CMAKE_CURRENT_BINARY_DIR}/null.cpp
    ${VRTLMOD_OUTSOURCES}
    /home/eda/桌面/wml/vrtlmod/verilator_install/share/verilator/include/verilated.cpp
    ${GENERATED_API_SRCS}
)

target_link_libraries(V${TOP_NAME}_vrtlmod PUBLIC
    ${SystemC_LIBRARIES}
)
target_include_directories(V${TOP_NAME}_vrtlmod PUBLIC
    ${VERILATOR_INCLUDE_DIRECTORY}
    ${VERILATOR_INCLUDE_DIRECTORY}/vltstd
    ${CMAKE_CURRENT_BINARY_DIR}/${VRTLMOD_OUT_DIR}
    ${SYSTEMC_INCLUDE_DIRS}
)
message(STATUS "SYSTEMC_INCLUDE_DIRS: ${SYSTEMC_INCLUDE_DIRS}")
message(STATUS "SystemC_LIBRARIES: ${SystemC_LIBRARIES}")

# ========== Router vRTLmod Library ==========
add_library(V${ROUTER_TOP_NAME}_vrtlmod SHARED
    ${CMAKE_CURRENT_BINARY_DIR}/null_router.cpp
    ${ROUTER_VRTLMOD_OUTSOURCES}
    /home/eda/桌面/wml/vrtlmod/verilator_install/share/verilator/include/verilated.cpp
    ${ROUTER_GENERATED_API_SRCS}
)

target_link_libraries(V${ROUTER_TOP_NAME}_vrtlmod PUBLIC
    ${SystemC_LIBRARIES}
)
target_include_directories(V${ROUTER_TOP_NAME}_vrtlmod PUBLIC
    ${VERILATOR_INCLUDE_DIRECTORY}
    ${VERILATOR_INCLUDE_DIRECTORY}/vltstd
    ${CMAKE_CURRENT_BINARY_DIR}/${ROUTER_VRTLMOD_OUT_DIR}
    ${SYSTEMC_INCLUDE_DIRS}
)

message(STATUS "Added router vrtlmod library: V${ROUTER_TOP_NAME}_vrtlmod")

add_executable(${PROJECT_NAME}
    sc_fiapp_test.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/../testinject.cpp
)
target_link_libraries(${PROJECT_NAME} PUBLIC
    V${TOP_NAME}_vrtlmod
    ### 修正点7：补充链接SystemC库，避免运行时库缺失报错 ###
    ${SystemC_LIBRARIES}
)
target_include_directories(${PROJECT_NAME} PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../
    ${VERILATOR_INCLUDE_DIRECTORY}
    ${SYSTEMC_INCLUDE_DIRS}
)
### 修正点8：为可执行文件设置C++标准，与项目保持一致 ###
set_target_properties(${PROJECT_NAME} PROPERTIES
    CXX_STANDARD ${CMAKE_CXX_STANDARD}
    CXX_STANDARD_REQUIRED ON
)

message(STATUS "VRTL_SRCS after vrtlmod: ${VRTLMOD_OUTSOURCES}")

# ========== Sensitivity Analysis Test ==========
add_executable(fiapp_sensitivity_test
    fiapp_sensitivity_test.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/../sensitivity_analysis.cpp
)
target_link_libraries(fiapp_sensitivity_test PUBLIC
    V${TOP_NAME}_vrtlmod
    ${SystemC_LIBRARIES}
)
target_include_directories(fiapp_sensitivity_test PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../
    ${VERILATOR_INCLUDE_DIRECTORY}
    ${SYSTEMC_INCLUDE_DIRS}
)
set_target_properties(fiapp_sensitivity_test PROPERTIES
    CXX_STANDARD ${CMAKE_CXX_STANDARD}
    CXX_STANDARD_REQUIRED ON
)

# Add test
add_test(NAME fiapp_sensitivity_test
         COMMAND fiapp_sensitivity_test ${CMAKE_CURRENT_BINARY_DIR}/sensitivity_results.json
         WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR})

message(STATUS "Added sensitivity analysis test target: fiapp_sensitivity_test")

# ========== Router State Minimal Debug Test ==========
add_executable(vrtlmod-router-state-minimal-debug
    router_state_minimal_debug.cpp
)
target_link_libraries(vrtlmod-router-state-minimal-debug PUBLIC
    V${ROUTER_TOP_NAME}_vrtlmod
    ${SystemC_LIBRARIES}
)
target_include_directories(vrtlmod-router-state-minimal-debug PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../
    ${VERILATOR_INCLUDE_DIRECTORY}
    ${SYSTEMC_INCLUDE_DIRS}
)
set_target_properties(vrtlmod-router-state-minimal-debug PROPERTIES
    CXX_STANDARD ${CMAKE_CXX_STANDARD}
    CXX_STANDARD_REQUIRED ON
)

message(STATUS "Added router state minimal debug test")
