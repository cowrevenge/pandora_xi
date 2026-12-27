/* pol_do_STATUS_ActiveCharIndexGet_inner_step_a_100f1540 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void pol_do_STATUS_ActiveCharIndexGet_inner_step_a(struct o_100f1540_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define pol_do_STATUS_ActiveCharIndexGet_inner_step_a(a0, a1) pol_do_STATUS_ActiveCharIndexGet_inner_step_a((struct o_100f1540_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
