/* CMoSchedularTask_Interpret_inner_step_a_1005e720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoSchedularTask_Interpret_inner_step_a(struct o_1005e720_0 *self, uintptr_t arg);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_inner_step_a(a0, a1) CMoSchedularTask_Interpret_inner_step_a((struct o_1005e720_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
