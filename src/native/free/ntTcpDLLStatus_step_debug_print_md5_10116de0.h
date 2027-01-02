/* ntTcpDLLStatus_step_debug_print_md5_10116de0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ntTcpDLLStatus_step_debug_print_md5(struct o_10116de0_0 *arg1, struct o_10116de0_1 *arg2, uint32_t in_df, uintptr_t in_ebx, uintptr_t *out_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpDLLStatus_step_debug_print_md5(a0, a1, a2, a3, a4, a5) (XI_SP(a4) ntTcpDLLStatus_step_debug_print_md5((struct o_10116de0_0 *)(uintptr_t)(a0), (struct o_10116de0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
