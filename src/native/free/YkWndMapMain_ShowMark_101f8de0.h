/* YkWndMapMain_ShowMark_101f8de0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMapMain_ShowMark(struct o_101f8de0_0 *self, uintptr_t arg2, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_ShowMark(a0, a1, a2, a3) YkWndMapMain_ShowMark((struct o_101f8de0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3))
#endif
