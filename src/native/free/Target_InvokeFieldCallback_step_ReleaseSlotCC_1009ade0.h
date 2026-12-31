/* Target_InvokeFieldCallback_step_ReleaseSlotCC_1009ade0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Target_InvokeFieldCallback_step_ReleaseSlotCC(struct o_1009ade0_0 *self, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Target_InvokeFieldCallback_step_ReleaseSlotCC(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) Target_InvokeFieldCallback_step_ReleaseSlotCC((struct o_1009ade0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
#endif
