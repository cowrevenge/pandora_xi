/* YkWndItemCtrlCrystal_DispFilter_10207250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItemCtrlCrystal_DispFilter(struct o_100af180_3 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlCrystal_DispFilter(a0, a1) YkWndItemCtrlCrystal_DispFilter((struct o_100af180_3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
