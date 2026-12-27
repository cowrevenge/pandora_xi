/* YkNetData_copy_block_routine_100fcb70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkNetData_copy_block_routine(void *self, uint32_t arg1, struct o_100fcb70_2 *arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkNetData_copy_block_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkNetData_copy_block_routine((void *)(uintptr_t)(a0), (a1), (struct o_100fcb70_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
