/* YkWndPartySolo1_OnOK_102059a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndPartySolo1_OnOK(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndPartySolo1_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndPartySolo1_OnOK(((a0) == 0x102059afu ? 1u : (a0) == 0x102059b6u ? 2u : (a0) == 0x102059cau ? 3u : (a0) == 0x102059deu ? 4u : (a0) == 0x102059e4u ? 5u : (a0) == 0x102059ecu ? 6u : (a0) == 0x102059f4u ? 7u : (a0) == 0x10205a10u ? 8u : (a0) == 0x10205a21u ? 9u : (a0) == 0x10205a29u ? 10u : (a0) == 0x10205a3cu ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
