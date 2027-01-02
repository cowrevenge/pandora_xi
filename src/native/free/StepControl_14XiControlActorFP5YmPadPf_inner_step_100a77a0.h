/* StepControl_14XiControlActorFP5YmPadPf_inner_step_100a77a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StepControl_14XiControlActorFP5YmPadPf_inner_step(uintptr_t arg1, struct o_10005a40_v6653 *arg2, struct o_10005a40_v6653 *arg3, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StepControl_14XiControlActorFP5YmPadPf_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) StepControl_14XiControlActorFP5YmPadPf_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10005a40_v6653 *)(uintptr_t)(a1), (struct o_10005a40_v6653 *)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
