/* XiActor_CXiActor_GetModelFloat9AEC0_10084540 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_CXiActor_GetModelFloat9AEC0(struct o_10084540_0 *self, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_CXiActor_GetModelFloat9AEC0(a0, a1, a2, a3, a4, a5, a6) XiActor_CXiActor_GetModelFloat9AEC0((struct o_10084540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6))
#endif
