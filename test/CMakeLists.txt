####################################################################################################
# Copyright 2022 Chair of EDA, Technical University of Munich
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
#
#   http://www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.
####################################################################################################

cmake_minimum_required(VERSION 3.15)

if(BUILD_TESTING)
    # ########### 核心修改1：定义正确的Verilator头文件目录（本地真实路径）###########
    set(VERILATOR_INCLUDE_DIRECTORY "/home/eda/桌面/wml/vrtlmod/verilator_install/share/verilator/include" CACHE PATH "Verilator include directory")
    list(APPEND CMAKE_MODULE_PATH ${CMAKE_CURRENT_BINARY_DIR})
    list(APPEND CMAKE_PREFIX_PATH ${CMAKE_CURRENT_BINARY_DIR})

    include(ProcessorCount)
    ProcessorCount(NCORES)
    if(NOT NCORES EQUAL 0)
        set(PARALLEL_BUILD "--parallel;${NCORES}")
    endif()

    add_test(NAME ${PROJECT_NAME}:build
        COMMAND ${CMAKE_COMMAND} --build ${CMAKE_BINARY_DIR} ${PARALLEL_BUILD}
    )

    set(TDIR ${CMAKE_CURRENT_SOURCE_DIR})
    set(TBDIR ${CMAKE_CURRENT_BINARY_DIR})
    set(CC_SUBDIR ${CMAKE_CURRENT_BINARY_DIR}/cc_obj_dir)
    set(RTL_SRCS ${RTL_PKG_FILES} ${RTL_SRC_FILES} ${RTL_UTIL_FILES})

    # dummies:
    file(WRITE ${TBDIR}/null.cpp "int main(){return(0);}")
    add_executable(null
        EXCLUDE_FROM_ALL
        ${TBDIR}/null.cpp
    )
    file(WRITE ${TBDIR}/sc_null.cpp "#include \"systemc.h\"\nint sc_main(int argc, char* argv[]){return(0);}")
    add_executable(sc-null
        EXCLUDE_FROM_ALL
        ${TBDIR}/sc_null.cpp
    )
    set_target_properties(null sc-null PROPERTIES CXX_STANDARD ${CMAKE_CXX_STANDARD})

    set(VERILATE_ARGS
        -sv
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

    # VERILATE to C++ VRTL
    set(DUT_NAME fiapp)
    verilate(null
        TOP_MODULE ${DUT_NAME}
        DIRECTORY ${CC_SUBDIR}
        SOURCES ${TDIR}/${DUT_NAME}/${DUT_NAME}.sv
        VERILATOR_ARGS -O0 --hierarchical ${VERILATE_ARGS}
    )

    file(GLOB CIN ${CC_SUBDIR}/*)
    string(REPLACE "${CC_SUBDIR}/" ";${CC_SUBDIR}/vrtlmod/" COUT ${CIN})

    message ("${PROJECT_NAME}-test-cc vrtlmod sources: ${COUT}")

    file(GLOB CC_SOURCES ${CC_SUBDIR}/*)

    string(REPLACE ";" " " CIN_STR "${CIN}")

    set(GENERATED_API_SRCS
        ${CC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmodapi.cpp
        ${CC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmod_diffapi.cpp
        ${CC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmod_diffapi_compare_fast.cpp
        ${CC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmod_diffapi_compare.cpp
        ${CC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmod_diffapi_compute.cpp
    )

    add_custom_command(
        OUTPUT ${COUT} ${CC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmodapi.hpp ${GENERATED_API_SRCS}
        DEPENDS null ${PROJECT_NAME}-bin
        COMMAND ${PROJECT_BINARY_DIR}/${PROJECT_NAME} ARGS --out=${CC_SUBDIR}/vrtlmod/ ${CIN} -v -- ${LLVM_TOOLS_BINARY_DIR}/clang++ -v -Wno-null-character -xc++ -stdlib=libstdc++ -std=c++${CMAKE_CXX_STANDARD} -I${CC_SUBDIR}/vrtlmod/ -I${VERILATOR_INCLUDE_DIRECTORY} -I${VERILATOR_INCLUDE_DIRECTORY}/vltstd -I${CLANG_INCLUDE_DIRS}
        COMMENT "executing vrtlmod: ..  ${PROJECT_BINARY_DIR}/${PROJECT_NAME} --out=${CC_SUBDIR}/vrtlmod ${CIN_STR} -v -- ${LLVM_TOOLS_BINARY_DIR}/clang++ -v -Wno-null-character -xc++ -stdlib=libstdc++ -std=c++${CMAKE_CXX_STANDARD} -I${CC_SUBDIR}/vrtlmod/ -I${VERILATOR_INCLUDE_DIRECTORY} -I${VERILATOR_INCLUDE_DIRECTORY}/vltstd -I${CLANG_INCLUDE_DIRS}"
        WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
    )

    add_library(${PROJECT_NAME}-test-cc_vrtlmod SHARED
        EXCLUDE_FROM_ALL
        ${COUT}
        /home/eda/桌面/wml/vrtlmod/verilator_install/share/verilator/include/verilated.cpp
        ${GENERATED_API_SRCS}
    )
    target_include_directories(${PROJECT_NAME}-test-cc_vrtlmod PUBLIC
        ${CC_SUBDIR}/vrtlmod
        ${VERILATOR_INCLUDE_DIRECTORY}
        ${VERILATOR_INCLUDE_DIRECTORY}/vltstd
        ${TDIR}
    )

    add_executable( ${PROJECT_NAME}-test-cc
        EXCLUDE_FROM_ALL
        ${TDIR}/${DUT_NAME}/${DUT_NAME}_test.cpp
        ${TDIR}/testinject.cpp
    )
    target_link_libraries(${PROJECT_NAME}-test-cc PUBLIC
        ${PROJECT_NAME}-test-cc_vrtlmod
    )

    # VERILATE to SystemC VRTL
    set(SC_SUBDIR ${CMAKE_CURRENT_BINARY_DIR}/sc_obj_dir)

    find_package(SystemCLanguage REQUIRED)
    get_target_property(SYSTEMC_INCLUDE_DIRS SystemC::systemc INTERFACE_INCLUDE_DIRECTORIES)
    set(SystemC_LIBRARIES SystemC::systemc)
    set(SYSTEMC_INCLUDE_DIRS ${SYSTEMC_INCLUDE_DIRS} PARENT_SCOPE)

    set(DUT_NAME fiapp)
    verilate(sc-null
        SYSTEMC
        TOP_MODULE ${DUT_NAME}
        DIRECTORY ${SC_SUBDIR}
        SOURCES ${TDIR}/${DUT_NAME}/${DUT_NAME}.sv
        VERILATOR_ARGS -O3 ${VERILATE_ARGS}
    )
    target_link_libraries(sc-null PUBLIC
        SystemC::systemc
    )
    file(GLOB SCIN ${SC_SUBDIR}/*)
    string(REPLACE "${SC_SUBDIR}/" ";${SC_SUBDIR}/vrtlmod/" SCOUT ${SCIN})

    message ("${PROJECT_NAME}-test-sc vrtlmod sources: ${SCOUT}")

    file(GLOB CC_SOURCES ${SC_SUBDIR}/*)

    set(GENERATED_API_SRCS
        ${SC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmodapi.cpp
        ${SC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmod_diffapi.cpp
        ${SC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmod_diffapi_compare_fast.cpp
        ${SC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmod_diffapi_compare.cpp
        ${SC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmod_diffapi_compute.cpp
    )

    string(REPLACE ";" " " SCIN_STR "${SCIN}")
    add_custom_command(
        OUTPUT ${SCOUT} ${SC_SUBDIR}/vrtlmod/V${DUT_NAME}_vrtlmodapi.hpp ${GENERATED_API_SRCS}
        DEPENDS sc-null ${PROJECT_NAME}-bin
        COMMAND ${PROJECT_BINARY_DIR}/${PROJECT_NAME} ARGS --systemc --out=${SC_SUBDIR}/vrtlmod ${SCIN} -v -- ${LLVM_TOOLS_BINARY_DIR}/clang++ -Wno-null-character -xc++ -stdlib=libstdc++ -std=c++${CMAKE_CXX_STANDARD} -I${SC_SUBDIR}/vrtlmod -I${VERILATOR_INCLUDE_DIRECTORY} -I${VERILATOR_INCLUDE_DIRECTORY}/vltstd -I${CLANG_INCLUDE_DIRS} -I${SYSTEMC_INCLUDE_DIRS}
        COMMENT "executing vrtlmod: .. ${PROJECT_BINARY_DIR}/${PROJECT_NAME} --systemc --out=${SC_SUBDIR}/vrtlmod ${SCIN_STR} -v -- clang++ -Wno-null-character -xc++ -stdlib=libstdc++ -std=c++${CMAKE_CXX_STANDARD} -I${SC_SUBDIR}/vrtlmod -I${VERILATOR_INCLUDE_DIRECTORY} -I${VERILATOR_INCLUDE_DIRECTORY}/vltstd -I${CLANG_INCLUDE_DIRS} -I${SYSTEMC_INCLUDE_DIRS}"
        WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
    )

    add_library(${PROJECT_NAME}-test-sc_vrtlmod SHARED
        EXCLUDE_FROM_ALL
        ${SCOUT}
        /home/eda/桌面/wml/vrtlmod/verilator_install/share/verilator/include/verilated.cpp
        ${GENERATED_API_SRCS}
    )
    target_include_directories(${PROJECT_NAME}-test-sc_vrtlmod PUBLIC
        ${SC_SUBDIR}/vrtlmod
        ${VERILATOR_INCLUDE_DIRECTORY}
        ${VERILATOR_INCLUDE_DIRECTORY}/vltstd
        ${SYSTEMC_INCLUDE_DIRS}
        ${TDIR}
    )
    target_link_libraries(${PROJECT_NAME}-test-sc_vrtlmod PUBLIC
        ${SystemC_LIBRARIES}
    )

    add_executable( ${PROJECT_NAME}-test-sc
        EXCLUDE_FROM_ALL
        ${TDIR}/${DUT_NAME}/sc_${DUT_NAME}_test.cpp
        ${TDIR}/testinject.cpp
    )
    target_link_libraries(${PROJECT_NAME}-test-sc PUBLIC
        ${PROJECT_NAME}-test-sc_vrtlmod
    )

    # ========== Router Project Configuration ==========
    set(ROUTER_DUT_NAME router_top)
    set(ROUTER_SUBDIR ${CMAKE_CURRENT_BINARY_DIR}/router_sc_obj_dir)

    verilate(sc-null
        SYSTEMC
        TOP_MODULE ${ROUTER_DUT_NAME}
        DIRECTORY ${ROUTER_SUBDIR}
        SOURCES
            ${TDIR}/fiapp/router_top.v
            ${TDIR}/fiapp/packet_parser.v
            ${TDIR}/fiapp/alu_engine.v
            ${TDIR}/fiapp/output_buffer.v
        VERILATOR_ARGS ${VERILATE_ARGS} --coverage
    )

    file(GLOB ROUTER_SCIN ${ROUTER_SUBDIR}/*)
    string(REPLACE "${ROUTER_SUBDIR}/" ";${ROUTER_SUBDIR}/vrtlmod/" ROUTER_SCOUT ${ROUTER_SCIN})

    set(ROUTER_GENERATED_API_SRCS
        ${ROUTER_SUBDIR}/vrtlmod/V${ROUTER_DUT_NAME}_vrtlmodapi.cpp
        ${ROUTER_SUBDIR}/vrtlmod/V${ROUTER_DUT_NAME}_vrtlmod_diffapi.cpp
        ${ROUTER_SUBDIR}/vrtlmod/V${ROUTER_DUT_NAME}_vrtlmod_diffapi_compare_fast.cpp
        ${ROUTER_SUBDIR}/vrtlmod/V${ROUTER_DUT_NAME}_vrtlmod_diffapi_compare.cpp
        ${ROUTER_SUBDIR}/vrtlmod/V${ROUTER_DUT_NAME}_vrtlmod_diffapi_compute.cpp
    )

    string(REPLACE ";" " " ROUTER_SCIN_STR "${ROUTER_SCIN}")
    add_custom_command(
        OUTPUT ${ROUTER_SCOUT} ${ROUTER_SUBDIR}/vrtlmod/V${ROUTER_DUT_NAME}_vrtlmodapi.hpp ${ROUTER_GENERATED_API_SRCS}
        DEPENDS sc-null ${PROJECT_NAME}-bin
        COMMAND ${PROJECT_BINARY_DIR}/${PROJECT_NAME} ARGS --systemc --out=${ROUTER_SUBDIR}/vrtlmod ${ROUTER_SCIN} -v -- ${LLVM_TOOLS_BINARY_DIR}/clang++ -Wno-null-character -xc++ -stdlib=libstdc++ -std=c++${CMAKE_CXX_STANDARD} -DVM_COVERAGE -I${ROUTER_SUBDIR}/vrtlmod -I${VERILATOR_INCLUDE_DIRECTORY} -I${VERILATOR_INCLUDE_DIRECTORY}/vltstd -I${CLANG_INCLUDE_DIRS} -I${SYSTEMC_INCLUDE_DIRS}
        COMMENT "executing vrtlmod for router: ${PROJECT_BINARY_DIR}/${PROJECT_NAME} --systemc --out=${ROUTER_SUBDIR}/vrtlmod ${ROUTER_SCIN_STR}"
        WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
    )

    add_library(${PROJECT_NAME}-router-sc_vrtlmod SHARED
        EXCLUDE_FROM_ALL
        ${ROUTER_SCOUT}
        /home/eda/桌面/wml/vrtlmod/verilator_install/share/verilator/include/verilated.cpp
        /home/eda/桌面/wml/vrtlmod/verilator_install/share/verilator/include/verilated_cov.cpp
        ${ROUTER_GENERATED_API_SRCS}
    )
    target_include_directories(${PROJECT_NAME}-router-sc_vrtlmod PUBLIC
        ${ROUTER_SUBDIR}/vrtlmod
        ${VERILATOR_INCLUDE_DIRECTORY}
        ${VERILATOR_INCLUDE_DIRECTORY}/vltstd
        ${SYSTEMC_INCLUDE_DIRS}
        ${TDIR}
    )
    target_link_libraries(${PROJECT_NAME}-router-sc_vrtlmod PUBLIC
        ${SystemC_LIBRARIES}
    )
    # VM_COVERAGE must be defined wherever verilated_cov.cpp is compiled
    target_compile_definitions(${PROJECT_NAME}-router-sc_vrtlmod PRIVATE VM_COVERAGE)

    # ========== Router Sensitivity Test Executable ==========
    add_executable(${PROJECT_NAME}-router-sensitivity-test
        EXCLUDE_FROM_ALL
        ${TDIR}/fiapp/router_sensitivity_test.cpp
        ${TDIR}/sensitivity_analysis.cpp
    )
    target_link_libraries(${PROJECT_NAME}-router-sensitivity-test PUBLIC
        ${PROJECT_NAME}-router-sc_vrtlmod
    )
    target_include_directories(${PROJECT_NAME}-router-sensitivity-test PRIVATE
        ${ROUTER_SUBDIR}/vrtlmod
        ${VERILATOR_INCLUDE_DIRECTORY}
        ${VERILATOR_INCLUDE_DIRECTORY}/vltstd
        ${SYSTEMC_INCLUDE_DIRS}
        ${TDIR}
    )
    # Enable VM_COVERAGE so the test can call VerilatedCov::write()
    target_compile_definitions(${PROJECT_NAME}-router-sensitivity-test PRIVATE VM_COVERAGE)

    # ========== Router Debug Test Executable ==========
    add_executable(${PROJECT_NAME}-router-debug-test
        EXCLUDE_FROM_ALL
        ${TDIR}/fiapp/router_debug_test.cpp
    )
    target_link_libraries(${PROJECT_NAME}-router-debug-test PUBLIC
        ${PROJECT_NAME}-router-sc_vrtlmod
    )
    target_include_directories(${PROJECT_NAME}-router-debug-test PRIVATE
        ${ROUTER_SUBDIR}/vrtlmod
        ${VERILATOR_INCLUDE_DIRECTORY}
        ${VERILATOR_INCLUDE_DIRECTORY}/vltstd
        ${SYSTEMC_INCLUDE_DIRS}
    )

    # ========== Router Minimal Test Executable ==========
    add_executable(${PROJECT_NAME}-router-minimal-test
        EXCLUDE_FROM_ALL
        ${TDIR}/fiapp/router_minimal_test.cpp
    )
    target_link_libraries(${PROJECT_NAME}-router-minimal-test PUBLIC
        ${PROJECT_NAME}-router-sc_vrtlmod
    )
    target_include_directories(${PROJECT_NAME}-router-minimal-test PRIVATE
        ${ROUTER_SUBDIR}/vrtlmod
        ${VERILATOR_INCLUDE_DIRECTORY}
        ${VERILATOR_INCLUDE_DIRECTORY}/vltstd
        ${SYSTEMC_INCLUDE_DIRS}
    )

    # ========== Router State Debug Test Executable ==========
    add_executable(${PROJECT_NAME}-router-state-debug-test
        EXCLUDE_FROM_ALL
        ${TDIR}/fiapp/router_state_debug_test.cpp
    )
    target_link_libraries(${PROJECT_NAME}-router-state-debug-test PUBLIC
        ${PROJECT_NAME}-router-sc_vrtlmod
    )
    target_include_directories(${PROJECT_NAME}-router-state-debug-test PRIVATE
        ${ROUTER_SUBDIR}/vrtlmod
        ${VERILATOR_INCLUDE_DIRECTORY}
        ${VERILATOR_INCLUDE_DIRECTORY}/vltstd
        ${SYSTEMC_INCLUDE_DIRS}
    )

    ##########################################################################################################
    # Testing the CXX VRTL: ##################################################################################
    add_test(NAME ${PROJECT_NAME}:test/fiapp-cc
        COMMAND ${CMAKE_COMMAND} --build ${CMAKE_BINARY_DIR} ${PARALLEL_BUILD} --target ${PROJECT_NAME}-test-cc
    )
    set_tests_properties(${PROJECT_NAME}:test/fiapp-cc
        PROPERTIES DEPENDS ${PROJECT_NAME}:build
    )
    add_test(NAME run:test/fiapp-cc
        COMMAND
        ${CMAKE_CURRENT_BINARY_DIR}/${PROJECT_NAME}-test-cc cc_diff.csv
    )
    set_tests_properties(run:test/fiapp-cc
        PROPERTIES DEPENDS ${PROJECT_NAME}:test/fiapp-cc
    )
    ##########################################################################################################
    # Testing the SystemC VRTL: ##############################################################################
    add_test(NAME ${PROJECT_NAME}:test/fiapp-sc
        COMMAND ${CMAKE_COMMAND} --build ${CMAKE_BINARY_DIR} ${PARALLEL_BUILD} --target ${PROJECT_NAME}-test-sc
    )
    set_tests_properties(${PROJECT_NAME}:test/fiapp-sc
        PROPERTIES DEPENDS ${PROJECT_NAME}:build
    )
    add_test(NAME run:test/fiapp-sc
        COMMAND
        ${CMAKE_CURRENT_BINARY_DIR}/${PROJECT_NAME}-test-sc sc_diff.csv
    )
    set_tests_properties(run:test/fiapp-sc
        PROPERTIES DEPENDS ${PROJECT_NAME}:test/fiapp-sc
    )
    ##########################################################################################################
    # Testing the CMake config helper scripts: ###############################################################
    set(DIR_CMAKE_TEST ${CMAKE_CURRENT_BINARY_DIR}/cmaked)
    # ########### 核心修改2：删除冗余SystemC_DIR，传递正确的Verilator头文件变量 ###########
    add_test(NAME ${PROJECT_NAME}:configure:test/fiapp-cmake
    COMMAND bash -c "mkdir -p ${DIR_CMAKE_TEST} && \
    ${CMAKE_COMMAND} -S ${CMAKE_CURRENT_SOURCE_DIR}/fiapp -B ${DIR_CMAKE_TEST} \
    -D CMAKE_BUILD_TYPE=${CMAKE_BUILD_TYPE} \
    -D CMAKE_CXX_STANDARD=${CMAKE_CXX_STANDARD} \
    -D VRTLMOD_ROOT=${CMAKE_BINARY_DIR} \
    -D SystemCLanguage_DIR=${SystemCLanguage_DIR} \
    -D VERILATOR_INCLUDE_DIRECTORY=${VERILATOR_INCLUDE_DIRECTORY}"
    )
    set_tests_properties(${PROJECT_NAME}:configure:test/fiapp-cmake
    PROPERTIES
    DEPENDS ${PROJECT_NAME}:build
    ENVIRONMENT "VERILATOR_ROOT=$ENV{VERILATOR_ROOT};CPLUS_INCLUDE_PATH=$ENV{CPLUS_INCLUDE_PATH};LD_LIBRARY_PATH=$ENV{LD_LIBRARY_PATH}"
    )
    add_test(NAME ${PROJECT_NAME}:test/fiapp-cmake
    COMMAND ${CMAKE_COMMAND} --build ${DIR_CMAKE_TEST} ${PARALLEL_BUILD}
    )
    set_tests_properties(${PROJECT_NAME}:test/fiapp-cmake
    PROPERTIES DEPENDS ${PROJECT_NAME}:configure:test/fiapp-cmake
    )
    add_test(NAME run:test/fiapp-cmake
    COMMAND
    ${DIR_CMAKE_TEST}/fiapp-cmake-test cm-diff.csv
    )
    set_tests_properties(run:test/fiapp-cmake
    PROPERTIES DEPENDS ${PROJECT_NAME}:test/fiapp-cmake
    )
    ##########################################################################################################

endif()
