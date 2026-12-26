/* SqsnScene_SetCursorIfInRange_1028f4c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqsnScene_SetCursorIfInRange(struct o_1028f4c0_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsnScene_SetCursorIfInRange(a0, a1) SqsnScene_SetCursorIfInRange((struct o_1028f4c0_0 *)(uintptr_t)(a0), (a1))
#endif
