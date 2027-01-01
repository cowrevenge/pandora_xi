/* ease_do_shared_step_10055bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ease_do_shared_step(uint32_t pnx_entry, struct o_1000f790_1 *self, uintptr_t in_esi, struct o_10027de0_9 *machine_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ease_do_shared_step(a0, a1, a2, a3, a4, a5) (XI_SP(a4) ease_do_shared_step(((a0) == 0x10055c31u ? 1u : (a0) == 0x10055c68u ? 2u : 0u), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10027de0_9 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
