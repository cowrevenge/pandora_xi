/* YkWndBank_on_key_inner_step_101dbba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndBank_on_key_inner_step(uint32_t pnx_entry, struct o_101dbba0_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, struct o_101dbba0_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBank_on_key_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndBank_on_key_inner_step(((a0) == 0x101dbbafu ? 1u : (a0) == 0x101dbbbfu ? 2u : (a0) == 0x101dbbc5u ? 3u : (a0) == 0x101dbbd0u ? 4u : (a0) == 0x101dbbd5u ? 5u : (a0) == 0x101dbbe0u ? 6u : (a0) == 0x101dbbe4u ? 7u : (a0) == 0x101dbbe8u ? 8u : (a0) == 0x101dbbedu ? 9u : (a0) == 0x101dbc00u ? 10u : (a0) == 0x101dbc07u ? 11u : (a0) == 0x101dbc12u ? 12u : 0u), (struct o_101dbba0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_101dbba0_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
