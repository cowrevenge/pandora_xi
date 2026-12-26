/* TextInputFiles_ReserveZeroed_101bcac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TextInputFiles_ReserveZeroed(struct o_101bcac0_0 *self, uint32_t param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_ReserveZeroed(a0, a1) TextInputFiles_ReserveZeroed((struct o_101bcac0_0 *)(uintptr_t)(a0), (a1))
#endif
