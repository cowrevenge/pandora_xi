/* XiAtelBuff_call_helper_for_SetStatusMotion_shared_step_1009ab60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(struct o_1009ab60_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) XiAtelBuff_call_helper_for_SetStatusMotion_shared_step((struct o_1009ab60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
#endif
