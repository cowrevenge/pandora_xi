/* CMoOtTask_CMoOtTask_ctor_step_SetCaster_10042530 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoOtTask_CMoOtTask_ctor_step_SetCaster(struct o_10042530_0 *param_1, struct o_1003b7b0_1 *param_2, uint32_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoOtTask_CMoOtTask_ctor_step_SetCaster(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CMoOtTask_CMoOtTask_ctor_step_SetCaster((struct o_10042530_0 *)(uintptr_t)(a0), (struct o_1003b7b0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
