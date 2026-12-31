/* FFWCaClrQueryRank_wrapper_inner_step_shared_step_10107780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaClrQueryRank_wrapper_inner_step_shared_step(struct o_10104e50_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaClrQueryRank_wrapper_inner_step_shared_step(a0, a1, a2, a3, a4) FFWCaClrQueryRank_wrapper_inner_step_shared_step((struct o_10104e50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
#endif
