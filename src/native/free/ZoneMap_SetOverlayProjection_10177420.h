/* ZoneMap_SetOverlayProjection_10177420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ZoneMap_SetOverlayProjection(struct o_10177420_0 *self, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_SetOverlayProjection(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) ZoneMap_SetOverlayProjection((struct o_10177420_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
