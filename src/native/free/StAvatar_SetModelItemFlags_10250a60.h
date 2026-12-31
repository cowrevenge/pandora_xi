/* StAvatar_SetModelItemFlags_10250a60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_SetModelItemFlags(struct o_1024e2a0_v454 *param_1, struct o_10250a60_1 *param_2, uint32_t param_3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_SetModelItemFlags(a0, a1, a2, a3) StAvatar_SetModelItemFlags((struct o_1024e2a0_v454 *)(uintptr_t)(a0), (struct o_10250a60_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
