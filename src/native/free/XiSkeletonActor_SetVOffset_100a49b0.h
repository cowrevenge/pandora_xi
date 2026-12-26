/* XiSkeletonActor_SetVOffset_100a49b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_SetVOffset(struct o_100a49b0_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_SetVOffset(a0, a1) XiSkeletonActor_SetVOffset((struct o_100a49b0_0 *)(uintptr_t)(a0), (a1))
#endif
