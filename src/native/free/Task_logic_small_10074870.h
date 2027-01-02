/* Task_logic_small_10074870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Task_logic_small(struct o_10071270_v495 *self, struct o_10071270_v495 *arg, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Task_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)Task_logic_small((struct o_10071270_v495 *)(uintptr_t)(a0), (struct o_10071270_v495 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
