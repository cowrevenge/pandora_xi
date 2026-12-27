/* md5_update_second_copy_inner_step_100d75a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void md5_update_second_copy_inner_step(struct o_100d75a0_0 *arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define md5_update_second_copy_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) md5_update_second_copy_inner_step((struct o_100d75a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7))
#endif
