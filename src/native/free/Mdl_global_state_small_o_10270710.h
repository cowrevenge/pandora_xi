/* Mdl_global_state_small_o_10270710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Mdl_global_state_small_o(uint32_t arg1, uint32_t arg2, struct o_100013c0_t3 *arg3, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_global_state_small_o(a0, a1, a2, a3, a4) Mdl_global_state_small_o((a0), (a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
