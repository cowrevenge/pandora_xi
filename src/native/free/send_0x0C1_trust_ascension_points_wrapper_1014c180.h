/* send_0x0C1_trust_ascension_points_wrapper_1014c180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t send_0x0C1_trust_ascension_points_wrapper(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t ecx, uint32_t entry_eax, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_0x0C1_trust_ascension_points_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) send_0x0C1_trust_ascension_points_wrapper((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
