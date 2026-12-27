/* StAvatar_SetOffsets_10271c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_SetOffsets(uint32_t param_1, uintptr_t param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_SetOffsets(a0, a1, a2) StAvatar_SetOffsets((a0), (uintptr_t)(uintptr_t)(a1), (a2))
#endif
