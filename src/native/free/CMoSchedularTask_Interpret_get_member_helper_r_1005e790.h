/* CMoSchedularTask_Interpret_get_member_helper_r_1005e790 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMoSchedularTask_Interpret_get_member_helper_r(struct o_1005e790_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_get_member_helper_r(a0, a1, a2, a3) CMoSchedularTask_Interpret_get_member_helper_r((struct o_1005e790_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
