/* gcZone_global_state_small_100faca0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcZone_global_state_small(struct o_100faca0_0 *arg1, struct o_10005a40_v7208 *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZone_global_state_small(a0, a1, a2) gcZone_global_state_small((struct o_100faca0_0 *)(uintptr_t)(a0), (struct o_10005a40_v7208 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
