/* CMoSchedularTask_Interpret_step_SetCaster_1005e090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoSchedularTask_Interpret_step_SetCaster(void *self, struct o_1003b7b0_1 *arg1, uintptr_t arg2, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_step_SetCaster(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) CMoSchedularTask_Interpret_step_SetCaster((void *)(uintptr_t)(a0), (struct o_1003b7b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
