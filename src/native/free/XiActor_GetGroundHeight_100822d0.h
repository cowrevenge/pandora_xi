/* XiActor_GetGroundHeight_100822d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_GetGroundHeight(struct o_100822d0_0 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_GetGroundHeight(a0, a1, a2, a3, a4) XiActor_GetGroundHeight((struct o_100822d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
#endif
