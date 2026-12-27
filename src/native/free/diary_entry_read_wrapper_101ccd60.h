/* diary_entry_read_wrapper_101ccd60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void diary_entry_read_wrapper(struct o_101ccd60_0 *self, uintptr_t arg1, struct o_10003710_v50 *arg2, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define diary_entry_read_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) diary_entry_read_wrapper((struct o_101ccd60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10003710_v50 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))
#endif
