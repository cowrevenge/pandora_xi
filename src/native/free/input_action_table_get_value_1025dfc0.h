/* input_action_table_get_value_1025dfc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t input_action_table_get_value(struct o_1025dfc0_0 *self, uint32_t arg1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define input_action_table_get_value(a0, a1, a2) input_action_table_get_value((struct o_1025dfc0_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
