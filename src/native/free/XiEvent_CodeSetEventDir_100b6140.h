/* XiEvent_CodeSetEventDir_100b6140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeSetEventDir(struct o_100b6140_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeSetEventDir(a0, a1, a2, a3, a4) (XI_SP(a1) XiEvent_CodeSetEventDir((struct o_100b6140_0 *)(uintptr_t)(a0), (a2), (a3), (a4)))
#endif
