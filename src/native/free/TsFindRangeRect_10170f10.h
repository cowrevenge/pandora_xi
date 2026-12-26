/* TsFindRangeRect_10170f10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TsFindRangeRect(struct o_10170f10_0 *param_1, uint32_t param_2, struct o_10170f10_puVar1 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TsFindRangeRect(a0, a1, a2) TsFindRangeRect((struct o_10170f10_0 *)(uintptr_t)(a0), (a1), (struct o_10170f10_puVar1 **)(uintptr_t)(a2))
#endif
