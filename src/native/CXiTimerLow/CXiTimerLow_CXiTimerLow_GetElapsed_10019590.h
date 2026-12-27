/* CXiTimerLow_CXiTimerLow_GetElapsed_10019590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiTimerLow_CXiTimerLow_GetElapsed(struct o_10019590_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiTimerLow_CXiTimerLow_GetElapsed(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CXiTimerLow_CXiTimerLow_GetElapsed((struct o_10019590_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
