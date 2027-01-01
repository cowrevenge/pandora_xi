/* StAvatar_IsFlag20_10251980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_IsFlag20(struct o_101e9ec0_v11 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_IsFlag20(a0, a1) StAvatar_IsFlag20((struct o_101e9ec0_v11 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
