/* CKaTarget_IsTargetMonster_101595d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CKaTarget_IsTargetMonster(struct o_101595d0_0 *param_1, struct o_10083430_v436 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CKaTarget_IsTargetMonster(a0, a1, a2, a3, a4) CKaTarget_IsTargetMonster((struct o_101595d0_0 *)(uintptr_t)(a0), (struct o_10083430_v436 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
