/* ZoneMap_FindDbgBoxHitBySegment_10176620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ZoneMap_FindDbgBoxHitBySegment(void *self, struct o_1016e7e0_v74 *arg1, struct o_1016e7e0_v74 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_FindDbgBoxHitBySegment(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) ZoneMap_FindDbgBoxHitBySegment((void *)(uintptr_t)(a0), (struct o_1016e7e0_v74 *)(uintptr_t)(a1), (struct o_1016e7e0_v74 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11))))
#endif
