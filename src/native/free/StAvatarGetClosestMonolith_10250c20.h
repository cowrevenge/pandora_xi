/* StAvatarGetClosestMonolith_10250c20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatarGetClosestMonolith(struct o_10250c20_0 *param_1, struct o_10004ed0_0 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatarGetClosestMonolith(a0, a1, a2) StAvatarGetClosestMonolith((struct o_10250c20_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
