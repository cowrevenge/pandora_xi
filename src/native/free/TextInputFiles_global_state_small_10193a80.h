/* TextInputFiles_global_state_small_10193a80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TextInputFiles_global_state_small(uint32_t eax, uint32_t ecx, uintptr_t *out_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_global_state_small(a0, a1, a2, a3, a4) (XI_SP(a2) TextInputFiles_global_state_small((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (a4)))
#endif
