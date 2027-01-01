/* VCalibrate2_es_anmo_inner_step_b_1017a710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VCalibrate2_es_anmo_inner_step_b(struct o_1017a710_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_es_anmo_inner_step_b(a0, a1, a2, a3, a4) VCalibrate2_es_anmo_inner_step_b((struct o_1017a710_0 *)(uintptr_t)(a0), (a2), (a3), (a4))
#endif
