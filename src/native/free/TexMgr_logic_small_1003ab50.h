/* TexMgr_logic_small_1003ab50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TexMgr_logic_small(struct o_1003ab50_0 *param_1, struct o_1003ab50_0 **param_2, struct o_1003ab50_0 ***out_eax, struct o_1003ab50_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TexMgr_logic_small(a0, a1, a2, a3) TexMgr_logic_small((struct o_1003ab50_0 *)(uintptr_t)(a0), (struct o_1003ab50_0 **)(uintptr_t)(a1), (struct o_1003ab50_0 ***)(uintptr_t)(a2), (struct o_1003ab50_0 **)(uintptr_t)(a3))
#endif
