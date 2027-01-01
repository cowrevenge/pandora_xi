/* Mdl_global_state_small_b_1026f550 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Mdl_global_state_small_b(uint32_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_global_state_small_b(a0, a1) Mdl_global_state_small_b((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
