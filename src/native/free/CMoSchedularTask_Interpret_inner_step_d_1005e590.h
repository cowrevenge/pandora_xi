/* CMoSchedularTask_Interpret_inner_step_d_1005e590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoSchedularTask_Interpret_inner_step_d(struct o_1005e590_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_inner_step_d(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_inner_step_d((struct o_1005e590_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
#endif
