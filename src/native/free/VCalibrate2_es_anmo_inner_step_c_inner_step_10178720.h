/* VCalibrate2_es_anmo_inner_step_c_inner_step_10178720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VCalibrate2_es_anmo_inner_step_c_inner_step(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_es_anmo_inner_step_c_inner_step(a0, a1, a2) VCalibrate2_es_anmo_inner_step_c_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
