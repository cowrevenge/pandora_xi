/* YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos_101dec60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos(struct o_101dec60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos(a0, a1, a2) YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos((struct o_101dec60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
