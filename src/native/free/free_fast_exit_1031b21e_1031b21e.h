/* free_fast_exit_1031b21e_1031b21e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_fast_exit_1031b21e(uint32_t pnx_entry, uint32_t in_eax, uint32_t machine_eax, uintptr_t *out_edx, uintptr_t *out_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_fast_exit_1031b21e(a0, a1, a2, a3, a4, a5) free_fast_exit_1031b21e(((a0) == 0x1031b226u ? 1u : (a0) == 0x1031b229u ? 2u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
