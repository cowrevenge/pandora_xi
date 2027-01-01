/* sqskBone_do_SetIdentity_wrapper_wrapper_1027ca40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqskBone_do_SetIdentity_wrapper_wrapper(struct o_1002c990_v205 *param_1, uint32_t **in_eax, struct o_1027ca10_v12 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqskBone_do_SetIdentity_wrapper_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqskBone_do_SetIdentity_wrapper_wrapper((struct o_1002c990_v205 *)(uintptr_t)(a0), (uint32_t **)(uintptr_t)(a1), (struct o_1027ca10_v12 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
