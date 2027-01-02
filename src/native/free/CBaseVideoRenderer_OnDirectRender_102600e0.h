/* CBaseVideoRenderer_OnDirectRender_102600e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseVideoRenderer_OnDirectRender(struct o_102600e0_0 *param_1, struct o_10082200_0 *in_eax, struct o_102600e0_2 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoRenderer_OnDirectRender(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CBaseVideoRenderer_OnDirectRender((struct o_102600e0_0 *)(uintptr_t)(a0), (struct o_10082200_0 *)(uintptr_t)(a1), (struct o_102600e0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
