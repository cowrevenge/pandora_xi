/* CDynamicOutputPin_SetConfigInfo_102647f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CDynamicOutputPin_SetConfigInfo(struct o_102647f0_0 *param_1, uint32_t param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDynamicOutputPin_SetConfigInfo(a0, a1, a2) CDynamicOutputPin_SetConfigInfo((struct o_102647f0_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
