/* TargetMenu_compute_indirect_f_10155d70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_compute_indirect_f(struct o_10155d70_0 *param_1, struct o_10155d70_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_compute_indirect_f(a0, a1) TargetMenu_compute_indirect_f((struct o_10155d70_0 *)(uintptr_t)(a0), (struct o_10155d70_0 **)(uintptr_t)(a1))
#endif
