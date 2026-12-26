/* sqmoMayaChannelLoad_float_math_small_102a50f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmoMayaChannelLoad_float_math_small(struct o_102a50f0_0 *param_1, uint32_t param_2, uint32_t param_3, struct o_102a50f0_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoMayaChannelLoad_float_math_small(a0, a1, a2, a3) sqmoMayaChannelLoad_float_math_small((struct o_102a50f0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_102a50f0_0 **)(uintptr_t)(a3))
#endif
