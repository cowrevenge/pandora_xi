/* FDtCondition_IsEmpty_1010a780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtCondition_IsEmpty(struct o_1010a780_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtCondition_IsEmpty(a0, a1) FDtCondition_IsEmpty((struct o_1010a780_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
