/* CTkDrawCtrlCursol_LocateCalc_10119e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDrawCtrlCursol_LocateCalc(struct o_10119e30_0 *self, struct o_10119e30_1 *arg1, struct o_10119e30_2 *in_edx, struct o_10119e30_2 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDrawCtrlCursol_LocateCalc(a0, a1, a2, a3) CTkDrawCtrlCursol_LocateCalc((struct o_10119e30_0 *)(uintptr_t)(a0), (struct o_10119e30_1 *)(uintptr_t)(a1), (struct o_10119e30_2 *)(uintptr_t)(a2), (struct o_10119e30_2 **)(uintptr_t)(a3))
#endif
