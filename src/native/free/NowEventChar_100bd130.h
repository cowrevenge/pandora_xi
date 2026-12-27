/* NowEventChar_100bd130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NowEventChar(uintptr_t param_1, uintptr_t param_2, struct o_100bd130_2 *param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NowEventChar(a0, a1, a2, a3) NowEventChar((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100bd130_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
