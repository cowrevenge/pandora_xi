/* sqsnSceneAddShadowLight_1028f370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqsnSceneAddShadowLight(struct o_10278ae0_3 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqsnSceneAddShadowLight(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqsnSceneAddShadowLight((struct o_10278ae0_3 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
