/* dptoul_inner_step_a_100fca40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void dptoul_inner_step_a(struct o_1000f790_v127 *param_1, uint32_t param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define dptoul_inner_step_a(a0, a1, a2) dptoul_inner_step_a((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1), (a2))
#endif
