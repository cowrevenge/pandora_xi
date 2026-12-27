/* VCalibrate2_es_anmo_inner_step_a_1017af30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VCalibrate2_es_anmo_inner_step_a(struct o_1017af30_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_es_anmo_inner_step_a(a0) VCalibrate2_es_anmo_inner_step_a((struct o_1017af30_0 *)(uintptr_t)(a0))
#endif
