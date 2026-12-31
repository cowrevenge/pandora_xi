/* StAvatarGetMonolith_shared_step_10274d40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatarGetMonolith_shared_step(struct o_101eaec0_v166 *param_1, struct o_10274d40_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatarGetMonolith_shared_step(a0, a1, a2, a3) StAvatarGetMonolith_shared_step((struct o_101eaec0_v166 *)(uintptr_t)(a0), (struct o_10274d40_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
