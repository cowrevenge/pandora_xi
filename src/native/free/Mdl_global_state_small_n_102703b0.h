/* Mdl_global_state_small_n_102703b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Mdl_global_state_small_n(uint32_t arg1, struct o_10005a40_v6732 *arg2, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_global_state_small_n(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Mdl_global_state_small_n((a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
