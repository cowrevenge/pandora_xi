/* AppMainLoopSubB_deleting_dtor_inner_step_100027f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void AppMainLoopSubB_deleting_dtor_inner_step(struct o_100027f0_0 *self, struct o_100027f0_1 *in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AppMainLoopSubB_deleting_dtor_inner_step(a0, a1, a2, a3) (XI_SP(a2) AppMainLoopSubB_deleting_dtor_inner_step((struct o_100027f0_0 *)(uintptr_t)(a0), (struct o_100027f0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
