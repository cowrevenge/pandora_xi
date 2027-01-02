/* incr_counter_if_active_100083b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t incr_counter_if_active_100083b0(struct o_100083b0_0 *arg_0x4, uint32_t *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define incr_counter_if_active_100083b0(a0, a1, a2, a3, a4) incr_counter_if_active_100083b0((struct o_100083b0_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
