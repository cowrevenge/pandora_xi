/* DirectInput_ApplyRumble_inner_step_10008ed0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DirectInput_ApplyRumble_inner_step(uint32_t pnx_entry, uint32_t arg1, uintptr_t arg2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DirectInput_ApplyRumble_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) DirectInput_ApplyRumble_inner_step(((a0) == 0x10008ed9u ? 1u : (a0) == 0x10008ee2u ? 2u : (a0) == 0x10008ef4u ? 3u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
