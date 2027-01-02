/* VCalibrate2_es_anmo_inner_step_b_shared_step_10171440 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t VCalibrate2_es_anmo_inner_step_b_shared_step(struct o_10003890_v392 *arg1, struct o_10171440_1 *arg2, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_es_anmo_inner_step_b_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) VCalibrate2_es_anmo_inner_step_b_shared_step((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10171440_1 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6), (a7), (a8))
#endif
