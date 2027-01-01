/* ptr_is_null_wrapper_1025a200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ptr_is_null_wrapper(uint32_t pnx_entry, struct o_10259340_1 *self, struct o_100141c0_0 *arg1, struct o_1025a200_3 *in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ptr_is_null_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) ptr_is_null_wrapper(((a0) == 0x1025a210u ? 1u : (a0) == 0x1025a217u ? 2u : (a0) == 0x1025a21du ? 3u : (a0) == 0x1025a222u ? 4u : (a0) == 0x1025a229u ? 5u : (a0) == 0x1025a22cu ? 6u : (a0) == 0x1025a233u ? 7u : (a0) == 0x1025a234u ? 8u : (a0) == 0x1025a23au ? 9u : 0u), (struct o_10259340_1 *)(uintptr_t)(a1), (struct o_100141c0_0 *)(uintptr_t)(a2), (struct o_1025a200_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
