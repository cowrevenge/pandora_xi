/* CXiSkeletonActor_SetSeparateValue_100a4940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSkeletonActor_SetSeparateValue(struct o_100a4940_0 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_SetSeparateValue(a0, a1) CXiSkeletonActor_SetSeparateValue((struct o_100a4940_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
