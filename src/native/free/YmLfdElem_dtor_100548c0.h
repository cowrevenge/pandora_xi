/* YmLfdElem_dtor_100548c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmLfdElem_dtor(struct o_10053060_0 *param_1, uint32_t in_eax, uintptr_t in_ebx, struct o_10041fe0_3 *in_edi, struct o_10041fe0_4 *in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmLfdElem_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) YmLfdElem_dtor((struct o_10053060_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10041fe0_3 *)(uintptr_t)(a3), (struct o_10041fe0_4 *)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
