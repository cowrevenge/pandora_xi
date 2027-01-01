/* occlusion_query_entry_1006c280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t occlusion_query_entry(struct o_10003710_t3 *self, uintptr_t arg4, struct o_100035b0_v27 **arg5, uintptr_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, struct o_1006c280_7 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define occlusion_query_entry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) occlusion_query_entry((struct o_10003710_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100035b0_v27 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_1006c280_7 *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
