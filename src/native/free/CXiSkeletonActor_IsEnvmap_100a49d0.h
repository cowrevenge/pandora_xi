/* CXiSkeletonActor_IsEnvmap_100a49d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSkeletonActor_IsEnvmap(struct o_100a49d0_0 *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_IsEnvmap(a0, a1) CXiSkeletonActor_IsEnvmap((struct o_100a49d0_0 *)(uintptr_t)(a0), (a1))
#endif
