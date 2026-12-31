/* CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoSchedularTask_Interpret_forward_helper_shared_step(struct o_10069970_0 *self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_forward_helper_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5)))
#endif
