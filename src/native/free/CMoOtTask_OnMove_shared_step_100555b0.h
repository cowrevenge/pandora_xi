/* CMoOtTask_OnMove_shared_step_100555b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoOtTask_OnMove_shared_step(struct o_100555b0_0 *self, uintptr_t arg, uintptr_t arg_0x4, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoOtTask_OnMove_shared_step(a0, a1, a2, a3, a4) (XI_SP(a2) CMoOtTask_OnMove_shared_step((struct o_100555b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
