/* script_do_script_stack_push_value_inner_step_10068360 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void script_do_script_stack_push_value_inner_step(struct o_10068360_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_do_script_stack_push_value_inner_step(a0, a1) script_do_script_stack_push_value_inner_step((struct o_10068360_0 *)(uintptr_t)(a0), (a1))
#endif
