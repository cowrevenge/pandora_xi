/* XiAtelBuff_SetEventHideFlag_1008e4b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelBuff_SetEventHideFlag(struct o_10003890_v365 *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_SetEventHideFlag(a0, a1) XiAtelBuff_SetEventHideFlag((struct o_10003890_v365 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
