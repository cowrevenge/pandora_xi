/* YkWndBank_on_key_inner_step_a_101dbb20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndBank_on_key_inner_step_a(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBank_on_key_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndBank_on_key_inner_step_a(((a0) == 0x101dbb2fu ? 1u : (a0) == 0x101dbb3fu ? 2u : (a0) == 0x101dbb45u ? 3u : (a0) == 0x101dbb50u ? 4u : (a0) == 0x101dbb55u ? 5u : (a0) == 0x101dbb60u ? 6u : (a0) == 0x101dbb64u ? 7u : (a0) == 0x101dbb69u ? 8u : (a0) == 0x101dbb6bu ? 9u : (a0) == 0x101dbb7eu ? 10u : (a0) == 0x101dbb85u ? 11u : (a0) == 0x101dbb90u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
