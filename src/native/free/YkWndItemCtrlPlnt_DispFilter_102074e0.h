/* YkWndItemCtrlPlnt_DispFilter_102074e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndItemCtrlPlnt_DispFilter(struct o_102074e0_0 *arg1, struct o_102074e0_1 *arg2, struct o_102074e0_0 *in_edx, struct o_102074e0_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlPlnt_DispFilter(a0, a1, a2, a3) YkWndItemCtrlPlnt_DispFilter((struct o_102074e0_0 *)(uintptr_t)(a0), (struct o_102074e0_1 *)(uintptr_t)(a1), (struct o_102074e0_0 *)(uintptr_t)(a2), (struct o_102074e0_0 **)(uintptr_t)(a3))
#endif
