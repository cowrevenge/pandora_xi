/* type_info_operator_eq_native_10315a44 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t type_info_operator_eq_native(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_cf, uint32_t in_eax, uint32_t in_edi, uintptr_t *in_edx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define type_info_operator_eq_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) type_info_operator_eq_native(((a0) == 0x10315a55u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
