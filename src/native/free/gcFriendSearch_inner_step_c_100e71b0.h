/* gcFriendSearch_inner_step_c_100e71b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcFriendSearch_inner_step_c(struct o_100e71b0_0 *param_1, struct o_100e71b0_1 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendSearch_inner_step_c(a0, a1, a2) gcFriendSearch_inner_step_c((struct o_100e71b0_0 *)(uintptr_t)(a0), (struct o_100e71b0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
