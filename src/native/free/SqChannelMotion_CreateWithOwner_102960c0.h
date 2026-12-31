/* SqChannelMotion_CreateWithOwner_102960c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqChannelMotion_CreateWithOwner(struct o_10250f30_v219 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqChannelMotion_CreateWithOwner(a0, a1, a2, a3, a4, a5) (XI_SP(a3) SqChannelMotion_CreateWithOwner((struct o_10250f30_v219 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
