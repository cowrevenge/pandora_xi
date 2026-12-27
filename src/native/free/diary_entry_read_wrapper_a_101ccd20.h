/* diary_entry_read_wrapper_a_101ccd20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t diary_entry_read_wrapper_a(struct o_101ccd20_0 *self, uintptr_t arg0, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, struct o_101ccd20_5 *in_esi, uint32_t old_edi, uint32_t old_esi, uint32_t arg_0x0, uint32_t arg_0x4, struct o_10003710_v50 *arg_0x8, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define diary_entry_read_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) diary_entry_read_wrapper_a((struct o_101ccd20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct o_101ccd20_5 *)(uintptr_t)(a5), (a6), (a7), (a9), (a10), (struct o_10003710_v50 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))
#endif
