/* CMoSchedularTask_Interpret_inner_step_e_1005e570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMoSchedularTask_Interpret_inner_step_e(struct o_1005e570_0 *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_inner_step_e(a0, a1, a2, a3, a4, a5) CMoSchedularTask_Interpret_inner_step_e((struct o_1005e570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5))
#endif
