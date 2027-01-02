/* YmVuAnmElem_wraps_ReturnZero_100440a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmVuAnmElem_wraps_ReturnZero(uint32_t pnx_entry, struct o_1003f130_v291 *self, uint32_t in_eax, uint32_t in_edi, uintptr_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmVuAnmElem_wraps_ReturnZero(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) YmVuAnmElem_wraps_ReturnZero(((a0) == 0x100440a7u ? 1u : (a0) == 0x100440dbu ? 2u : 0u), (struct o_1003f130_v291 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
