/* XiZone_XiZone_SetPtr1D8FromTable_1018bae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiZone_XiZone_SetPtr1D8FromTable(struct o_1018bae0_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_XiZone_SetPtr1D8FromTable(a0, a1) ((uint32_t)(uintptr_t)XiZone_XiZone_SetPtr1D8FromTable((struct o_1018bae0_0 *)(uintptr_t)(a0), (a1)))
#endif
