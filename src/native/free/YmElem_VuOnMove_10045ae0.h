/* YmElem_VuOnMove_10045ae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmElem_VuOnMove(uint32_t pnx_entry, struct o_10045ae0_1 *self, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, struct o_10045ae0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmElem_VuOnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) YmElem_VuOnMove(((a0) == 0x10045aecu ? 1u : (a0) == 0x10045af0u ? 2u : (a0) == 0x10045afau ? 3u : (a0) == 0x10045affu ? 4u : (a0) == 0x10045b03u ? 5u : (a0) == 0x10045b07u ? 6u : (a0) == 0x10045b09u ? 7u : (a0) == 0x10045b12u ? 8u : (a0) == 0x10045b16u ? 9u : (a0) == 0x10045b30u ? 10u : (a0) == 0x10045b42u ? 11u : (a0) == 0x10045b7cu ? 12u : (a0) == 0x10045b97u ? 13u : (a0) == 0x10045ba2u ? 14u : (a0) == 0x10045ba9u ? 15u : 0u), (struct o_10045ae0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_10045ae0_1 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
