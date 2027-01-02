/* Gfx_ScreenDeltaToNdc_10027930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Gfx_ScreenDeltaToNdc(struct o_10021280_v129 *arg1, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Gfx_ScreenDeltaToNdc(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) Gfx_ScreenDeltaToNdc((struct o_10021280_v129 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
