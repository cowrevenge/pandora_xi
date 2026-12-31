/* StAvatar_SetFlag3_10272700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t StAvatar_SetFlag3(uintptr_t self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_SetFlag3(a0, a1, a2) ((uint32_t)(uintptr_t)StAvatar_SetFlag3((uintptr_t)(uintptr_t)(a0), (a1)))
#endif
