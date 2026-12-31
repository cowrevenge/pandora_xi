/* input_action_table_release_1025df70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t input_action_table_release(struct o_10023290_v26 *self, uint32_t arg, uint32_t entry_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define input_action_table_release(a0, a1, a2) input_action_table_release((struct o_10023290_v26 *)(uintptr_t)(a0), (a1), (a2))
#endif
