/* YmMusicServer_SetBaseVolume_100372a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmMusicServer_SetBaseVolume(uintptr_t arg1, uint32_t in_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmMusicServer_SetBaseVolume(a0, a1, a2, a3, a4, a5, a6, a7, a8) YmMusicServer_SetBaseVolume((uintptr_t)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
