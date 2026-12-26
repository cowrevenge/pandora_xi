/* CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step_101633e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step(struct o_101633e0_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step(a0, a1, a2, a3, a4) CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step((struct o_101633e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
#endif
