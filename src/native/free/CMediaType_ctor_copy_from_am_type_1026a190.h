/* CMediaType_ctor_copy_from_am_type_1026a190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMediaType_ctor_copy_from_am_type(struct o_10262a10_4 *param_1, struct o_1025fd40_8 *param_2, struct o_100013c0_t3 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaType_ctor_copy_from_am_type(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CMediaType_ctor_copy_from_am_type((struct o_10262a10_4 *)(uintptr_t)(a0), (struct o_1025fd40_8 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
