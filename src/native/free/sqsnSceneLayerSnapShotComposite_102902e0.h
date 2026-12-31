/* sqsnSceneLayerSnapShotComposite_102902e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqsnSceneLayerSnapShotComposite(struct o_102902e0_0 *arg1, uint32_t arg2, uint32_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqsnSceneLayerSnapShotComposite(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) sqsnSceneLayerSnapShotComposite((struct o_102902e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
