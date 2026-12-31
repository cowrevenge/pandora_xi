/* word_filter_list_filenames_101bd820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void word_filter_list_filenames(struct o_101bd820_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, struct o_101bd820_4 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define word_filter_list_filenames(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) word_filter_list_filenames((struct o_101bd820_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_101bd820_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
