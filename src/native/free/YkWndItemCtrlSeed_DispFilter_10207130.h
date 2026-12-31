/* YkWndItemCtrlSeed_DispFilter_10207130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItemCtrlSeed_DispFilter(uint32_t param_1, struct o_101dbdb0_2 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlSeed_DispFilter(a0, a1, a2) YkWndItemCtrlSeed_DispFilter((a0), (struct o_101dbdb0_2 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
