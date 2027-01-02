/* XiAtelBuff_ctor_v_step_input_action_value_get_10089e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiAtelBuff_ctor_v_step_input_action_value_get(uintptr_t arg1, uintptr_t arg2, uint8_t *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_ctor_v_step_input_action_value_get(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiAtelBuff_ctor_v_step_input_action_value_get((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
