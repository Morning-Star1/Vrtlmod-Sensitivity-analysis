# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vor1200_top.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 1
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Threaded output mode?  0/1/N threads (from --threads)
VM_THREADS = 0
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 0
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 0
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vor1200_top \
	Vor1200_top___024root__DepSet_h711c3a9a__0 \
	Vor1200_top___024root__DepSet_hbf3789af__0 \
	Vor1200_top_or1200_top__DepSet_h4e7ea5ca__0 \
	Vor1200_top_or1200_top__DepSet_h4e7ea5ca__1 \
	Vor1200_top_or1200_top__DepSet_h4e7ea5ca__2 \
	Vor1200_top_or1200_cpu__DepSet_h7b0ae57d__0 \
	Vor1200_top_or1200_cpu__DepSet_h7b0ae57d__1 \
	Vor1200_top_or1200_wb_biu__B4__DepSet_ha8d1055b__0 \
	Vor1200_top_or1200_ctrl__DepSet_h8a5e9fe6__0 \
	Vor1200_top_or1200_rf__DepSet_hb2ad3507__0 \
	Vor1200_top_or1200_sprs__DepSet_h71ce63f7__0 \
	Vor1200_top_or1200_sprs__DepSet_hbf89304a__0 \
	Vor1200_top_or1200_except__DepSet_h0f816bff__0 \
	Vor1200_top_or1200_dpram__DepSet_h2fc04d7f__0 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vor1200_top___024root__Slow \
	Vor1200_top___024root__DepSet_h711c3a9a__0__Slow \
	Vor1200_top___024root__DepSet_hbf3789af__0__Slow \
	Vor1200_top_or1200_top__Slow \
	Vor1200_top_or1200_top__DepSet_h4e7ea5ca__0__Slow \
	Vor1200_top_or1200_top__DepSet_h4e7ea5ca__1__Slow \
	Vor1200_top_or1200_top__DepSet_he9d9ea7f__0__Slow \
	Vor1200_top_or1200_cpu__Slow \
	Vor1200_top_or1200_cpu__DepSet_h7b0ae57d__0__Slow \
	Vor1200_top_or1200_cpu__DepSet_h7b0ae57d__1__Slow \
	Vor1200_top_or1200_cpu__DepSet_hb545aad0__0__Slow \
	Vor1200_top_or1200_wb_biu__B4__Slow \
	Vor1200_top_or1200_wb_biu__B4__DepSet_ha8d1055b__0__Slow \
	Vor1200_top_or1200_wb_biu__B4__DepSet_h086a8aee__0__Slow \
	Vor1200_top_or1200_ctrl__Slow \
	Vor1200_top_or1200_ctrl__DepSet_h8a5e9fe6__0__Slow \
	Vor1200_top_or1200_ctrl__DepSet_h25fa245b__0__Slow \
	Vor1200_top_or1200_rf__Slow \
	Vor1200_top_or1200_rf__DepSet_hb2ad3507__0__Slow \
	Vor1200_top_or1200_rf__DepSet_hfea67b3a__0__Slow \
	Vor1200_top_or1200_sprs__Slow \
	Vor1200_top_or1200_sprs__DepSet_h71ce63f7__0__Slow \
	Vor1200_top_or1200_sprs__DepSet_hbf89304a__0__Slow \
	Vor1200_top_or1200_except__Slow \
	Vor1200_top_or1200_except__DepSet_h0f816bff__0__Slow \
	Vor1200_top_or1200_except__DepSet_ha9ba3852__0__Slow \
	Vor1200_top_or1200_dpram__Slow \
	Vor1200_top_or1200_dpram__DepSet_h2fc04d7f__0__Slow \
	Vor1200_top_or1200_dpram__DepSet_h897b52d2__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vor1200_top__Dpi \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vor1200_top__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_cov \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
