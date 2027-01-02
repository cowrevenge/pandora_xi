/* VCalibrate2_fn_10178020_10178020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VCalibrate2_fn_10178020(struct o_10038a20_0 *param_1, struct o_10096c90_v1268 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_10178020(a0, a1, a2, a3, a4) VCalibrate2_fn_10178020((struct o_10038a20_0 *)(uintptr_t)(a0), (struct o_10096c90_v1268 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
