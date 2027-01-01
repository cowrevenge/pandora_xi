/* YmTask_dtor_forward_helper_inner_step_inner_step_c_102294d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmTask_dtor_forward_helper_inner_step_inner_step_c(uintptr_t in_eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_dtor_forward_helper_inner_step_inner_step_c(a0, a1, a2) (XI_SP(a1) YmTask_dtor_forward_helper_inner_step_inner_step_c((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
