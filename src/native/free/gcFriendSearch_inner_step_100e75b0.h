/* gcFriendSearch_inner_step_100e75b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcFriendSearch_inner_step(struct o_100e7120_0 *param_1, struct o_100e7120_0 *param_2, struct o_100e7120_0 *param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendSearch_inner_step(a0, a1, a2, a3) gcFriendSearch_inner_step((struct o_100e7120_0 *)(uintptr_t)(a0), (struct o_100e7120_0 *)(uintptr_t)(a1), (struct o_100e7120_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
