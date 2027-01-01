/* YmVumElem_OnDraw_10040ba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmVumElem_OnDraw(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmVumElem_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) YmVumElem_OnDraw(((a0) == 0x10040badu ? 1u : (a0) == 0x10040bb7u ? 2u : (a0) == 0x10040bbbu ? 3u : (a0) == 0x10040bbdu ? 4u : (a0) == 0x10040bc7u ? 5u : (a0) == 0x10040bd9u ? 6u : (a0) == 0x10040be3u ? 7u : (a0) == 0x10040bebu ? 8u : (a0) == 0x10040bf5u ? 9u : (a0) == 0x10040c06u ? 10u : (a0) == 0x10040c15u ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
