/* CMoSchedularTask_Interpret_set_global_helper_a_1005e610 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoSchedularTask_Interpret_set_global_helper_a(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_set_global_helper_a(a0) CMoSchedularTask_Interpret_set_global_helper_a((uintptr_t)(uintptr_t)(a0))
#endif
