/* Mdl_global_state_small_j_1026f860 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Mdl_global_state_small_j(struct o_100013c0_t3 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_global_state_small_j(a0, a1) ((uint32_t)(uintptr_t)Mdl_global_state_small_j((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
