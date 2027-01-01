/* CDx_EndAndApplyStateBlock_100098e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CDx_EndAndApplyStateBlock(struct o_100098e0_0 *param_1, uint32_t param_2, struct o_10002780_0 *param_3, uintptr_t param_4, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDx_EndAndApplyStateBlock(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CDx_EndAndApplyStateBlock((struct o_100098e0_0 *)(uintptr_t)(a0), (a1), (struct o_10002780_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
