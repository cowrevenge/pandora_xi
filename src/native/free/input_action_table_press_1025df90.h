/* input_action_table_press_1025df90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t input_action_table_press(struct o_1025df90_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define input_action_table_press(a0, a1, a2, a3) ((uint32_t)(uintptr_t)input_action_table_press((struct o_1025df90_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
#endif
