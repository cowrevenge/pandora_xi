/* VCalibrate2_fn_101814d0_101814d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VCalibrate2_fn_101814d0(struct o_101814d0_0 *param_1, struct o_10056390_t3 *param_2, struct o_10056390_t3 *param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_101814d0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) VCalibrate2_fn_101814d0((struct o_101814d0_0 *)(uintptr_t)(a0), (struct o_10056390_t3 *)(uintptr_t)(a1), (struct o_10056390_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
