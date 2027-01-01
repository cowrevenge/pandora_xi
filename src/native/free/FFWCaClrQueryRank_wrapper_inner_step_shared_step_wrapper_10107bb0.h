/* FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_10107bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper(struct o_10107720_0 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper(a0, a1, a2, a3) FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper((struct o_10107720_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
