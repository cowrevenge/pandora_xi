/* synth_history_get_entry_101e1b10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void synth_history_get_entry(struct o_101e1b10_v1 **param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define synth_history_get_entry(a0, a1, a2, a3) synth_history_get_entry((struct o_101e1b10_v1 **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
