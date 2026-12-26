/* KzOSM_KzOSM_compute_10029f50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzOSM_KzOSM_compute(struct o_10029f50_0 *param_1, struct o_10029f50_0 **param_2, struct o_10029f50_0 ***out_eax, struct o_10029f50_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzOSM_KzOSM_compute(a0, a1, a2, a3) KzOSM_KzOSM_compute((struct o_10029f50_0 *)(uintptr_t)(a0), (struct o_10029f50_0 **)(uintptr_t)(a1), (struct o_10029f50_0 ***)(uintptr_t)(a2), (struct o_10029f50_0 **)(uintptr_t)(a3))
#endif
