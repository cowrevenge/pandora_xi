/* KzOSM_fn_10029e50_10029e50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzOSM_fn_10029e50(struct o_10029e50_0 *param_1, uintptr_t param_2, struct o_10029d30_v14 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzOSM_fn_10029e50(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KzOSM_fn_10029e50((struct o_10029e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10029d30_v14 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
