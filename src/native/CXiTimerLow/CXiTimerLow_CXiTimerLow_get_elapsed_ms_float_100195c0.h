/* CXiTimerLow_CXiTimerLow_get_elapsed_ms_float_100195c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiTimerLow_CXiTimerLow_get_elapsed_ms_float(struct x_CXiTimerLow *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiTimerLow_CXiTimerLow_get_elapsed_ms_float(a0, a1, a2, a3) CXiTimerLow_CXiTimerLow_get_elapsed_ms_float((struct x_CXiTimerLow *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
