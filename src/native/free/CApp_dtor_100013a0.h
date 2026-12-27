/* CApp_dtor_100013a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CApp_dtor(uint32_t param_1, uint32_t param_2, struct o_100013a0_2 *in_edi, uintptr_t *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CApp_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) CApp_dtor((a0), (a1), (struct o_100013a0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a8))
#endif
