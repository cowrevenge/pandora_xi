/* XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion_1009ab30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion(struct o_1009ab30_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion(a0, a1, a2, a3) (XI_SP(a2) XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion((struct o_1009ab30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
