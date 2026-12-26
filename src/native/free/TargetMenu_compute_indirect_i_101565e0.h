/* TargetMenu_compute_indirect_i_101565e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_compute_indirect_i(struct o_101565e0_0 *param_1, struct o_101565e0_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_compute_indirect_i(a0, a1) TargetMenu_compute_indirect_i((struct o_101565e0_0 *)(uintptr_t)(a0), (struct o_101565e0_0 **)(uintptr_t)(a1))
#endif
