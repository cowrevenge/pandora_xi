/* FDtCondition_Eval_shared_step_101095d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtCondition_Eval_shared_step(struct o_10065250_v108 *self, struct o_101095d0_1 *in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtCondition_Eval_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FDtCondition_Eval_shared_step((struct o_10065250_v108 *)(uintptr_t)(a0), (struct o_101095d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
#endif
