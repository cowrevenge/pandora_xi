/* Sky_wraps_d3d_state_cache_set_transform_a_10044210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Sky_wraps_d3d_state_cache_set_transform_a(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sky_wraps_d3d_state_cache_set_transform_a(a0, a1, a2, a3) Sky_wraps_d3d_state_cache_set_transform_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
