/* ZoneMap_GetFloatRef1CPlus0C_10187020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ZoneMap_GetFloatRef1CPlus0C(struct o_10187020_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_GetFloatRef1CPlus0C(a0, a1, a2, a3) ZoneMap_GetFloatRef1CPlus0C((struct o_10187020_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
