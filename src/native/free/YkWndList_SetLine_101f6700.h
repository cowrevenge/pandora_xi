/* YkWndList_SetLine_101f6700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndList_SetLine(struct o_101f6700_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndList_SetLine(a0, a1) YkWndList_SetLine((struct o_101f6700_0 *)(uintptr_t)(a0), (a1))
#endif
