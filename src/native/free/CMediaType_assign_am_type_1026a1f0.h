/* CMediaType_assign_am_type_1026a1f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMediaType_assign_am_type(struct o_10263de0_v13 *param_1, struct o_1026a190_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaType_assign_am_type(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) CMediaType_assign_am_type((struct o_10263de0_v13 *)(uintptr_t)(a0), (struct o_1026a190_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
