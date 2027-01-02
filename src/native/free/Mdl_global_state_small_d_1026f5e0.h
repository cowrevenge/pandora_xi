/* Mdl_global_state_small_d_1026f5e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Mdl_global_state_small_d(uint32_t arg1, struct o_100013c0_t3 *arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_global_state_small_d(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Mdl_global_state_small_d((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
