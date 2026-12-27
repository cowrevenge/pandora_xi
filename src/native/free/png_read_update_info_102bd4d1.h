/* png_read_update_info_102bd4d1 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_read_update_info(void *self, struct o_102bd4d1_1 *arg1, struct o_102bd4d1_2 *arg2, uintptr_t in_eax, uintptr_t in_ebx, void **in_edi, uintptr_t in_edx, struct o_102bd4d1_7 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_read_update_info(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) png_read_update_info((void *)(uintptr_t)(a0), (struct o_102bd4d1_1 *)(uintptr_t)(a1), (struct o_102bd4d1_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (void **)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102bd4d1_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
#endif
