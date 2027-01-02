/* png_convert_to_rfc1123_102c3b60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_convert_to_rfc1123(void *self, struct o_102c3b60_1 *data, uint32_t entry_edi, uint32_t entry_esi, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, struct o_102c3b60_13 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_convert_to_rfc1123(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) png_convert_to_rfc1123((void *)(uintptr_t)(a0), (struct o_102c3b60_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (struct o_102c3b60_13 *)(uintptr_t)(a13)))
#endif
