/* script_stack_pop_value_10069d30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_stack_pop_value(struct o_1005e4d0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_stack_pop_value(a0) ((uint32_t)(uintptr_t)script_stack_pop_value((struct o_1005e4d0_0 *)(uintptr_t)(a0)))
#endif
