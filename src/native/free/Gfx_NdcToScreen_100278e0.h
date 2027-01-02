/* Gfx_NdcToScreen_100278e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Gfx_NdcToScreen(struct o_10021280_v129 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Gfx_NdcToScreen(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Gfx_NdcToScreen((struct o_10021280_v129 *)(uintptr_t)(a0), (a2), (a3), (a4)))
#endif
