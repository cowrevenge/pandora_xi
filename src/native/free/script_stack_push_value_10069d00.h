/* script_stack_push_value_10069d00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_stack_push_value(struct o_10069d00_0 *self, uintptr_t arg1, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_stack_push_value(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) script_stack_push_value((struct o_10069d00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
#endif
