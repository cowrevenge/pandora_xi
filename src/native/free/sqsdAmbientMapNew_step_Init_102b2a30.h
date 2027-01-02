/* sqsdAmbientMapNew_step_Init_102b2a30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqsdAmbientMapNew_step_Init(struct o_102b2a30_0 *param_1, struct o_10290930_v48 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqsdAmbientMapNew_step_Init(a0, a1, a2, a3) sqsdAmbientMapNew_step_Init((struct o_102b2a30_0 *)(uintptr_t)(a0), (struct o_10290930_v48 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
