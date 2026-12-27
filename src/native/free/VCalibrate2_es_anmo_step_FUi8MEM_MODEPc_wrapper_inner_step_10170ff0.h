/* VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_inner_step_10170ff0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_inner_step(struct o_10170ff0_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_inner_step(a0, a1, a2) VCalibrate2_es_anmo_step_FUi8MEM_MODEPc_wrapper_inner_step((struct o_10170ff0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
