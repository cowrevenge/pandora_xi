/* YmTask_dtor_inner_step_inner_step_101a19f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmTask_dtor_inner_step_inner_step(struct o_100108b0_v517 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_dtor_inner_step_inner_step(a0, a1) (XI_SP(a1) YmTask_dtor_inner_step_inner_step((struct o_100108b0_v517 *)(uintptr_t)(a0)))
#endif
