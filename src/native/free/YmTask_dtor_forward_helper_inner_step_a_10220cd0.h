/* YmTask_dtor_forward_helper_inner_step_a_10220cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmTask_dtor_forward_helper_inner_step_a(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_dtor_forward_helper_inner_step_a() ((uint32_t)(uintptr_t)YmTask_dtor_forward_helper_inner_step_a())
#endif
