/* ZoneMap_GetFloatRef1CPlus4_10186fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10186fe0_r *ZoneMap_GetFloatRef1CPlus4(struct o_10186fe0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_GetFloatRef1CPlus4(a0, a1, a2, a3) ((uint32_t)(uintptr_t)ZoneMap_GetFloatRef1CPlus4((struct o_10186fe0_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
#endif
