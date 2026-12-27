/* XiDateTime_GetCurrentDateTime_1018c180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDateTime_GetCurrentDateTime(void *self, struct o_1002d680_1 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_GetCurrentDateTime(a0, a1, a2) (XI_SP(a1) XiDateTime_GetCurrentDateTime((void *)(uintptr_t)(a0), (struct o_1002d680_1 *)(uintptr_t)(a2)))
#endif
