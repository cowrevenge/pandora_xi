/* XiEvent_CodeSetMainSpeedBase_100b9b70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeSetMainSpeedBase(struct o_100b9b70_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeSetMainSpeedBase(a0, a1, a2, a3, a4) (XI_SP(a1) XiEvent_CodeSetMainSpeedBase((struct o_100b9b70_0 *)(uintptr_t)(a0), (a2), (a3), (a4)))
#endif
