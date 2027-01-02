/* gcFriendSearch_inner_step_d_100e7140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcFriendSearch_inner_step_d(struct o_100e7140_0 *param_1, struct o_100e7140_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendSearch_inner_step_d(a0, a1, a2, a3, a4, a5) gcFriendSearch_inner_step_d((struct o_100e7140_0 *)(uintptr_t)(a0), (struct o_100e7140_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
