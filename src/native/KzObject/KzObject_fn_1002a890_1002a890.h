/* KzObject_fn_1002a890_1002a890 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzObject_fn_1002a890(struct o_1001e3b0_1 *param_1, struct o_1001e3b0_1 *param_2, struct o_1001e3b0_1 **out_eax, struct o_1001e3b0_1 **out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzObject_fn_1002a890(a0, a1, a2, a3, a4) KzObject_fn_1002a890((struct o_1001e3b0_1 *)(uintptr_t)(a0), (struct o_1001e3b0_1 *)(uintptr_t)(a1), (struct o_1001e3b0_1 **)(uintptr_t)(a2), (struct o_1001e3b0_1 **)(uintptr_t)(a3), (a4))
#endif
