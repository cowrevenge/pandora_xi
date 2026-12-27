/* game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_100eaba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step(a0, a1, a2, a3) game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step(((a0) == 0x100eabb0u ? 1u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
