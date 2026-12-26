/* Task_logic_small_10074870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10074870_1 *Task_logic_small(struct o_10074870_0 *self, struct o_10074870_1 *arg, struct o_10074870_1 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Task_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)Task_logic_small((struct o_10074870_0 *)(uintptr_t)(a0), (struct o_10074870_1 *)(uintptr_t)(a1), (struct o_10074870_1 **)(uintptr_t)(a2)))
#endif
