/* CD3DXText_scalar_deleting_dtor_102f490f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXText_scalar_deleting_dtor(struct o_n4463 **param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, struct o_102f490f_4 *in_edi, struct o_102f490f_5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXText_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CD3DXText_scalar_deleting_dtor((struct o_n4463 **)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_102f490f_4 *)(uintptr_t)(a4), (struct o_102f490f_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
