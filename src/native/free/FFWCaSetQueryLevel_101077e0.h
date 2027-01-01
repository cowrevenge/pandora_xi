/* FFWCaSetQueryLevel_101077e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFWCaSetQueryLevel(uintptr_t arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaSetQueryLevel(a0, a1, a2) ((uint32_t)(uintptr_t)FFWCaSetQueryLevel((uintptr_t)(uintptr_t)(a0), (a1), (a2)))
#endif
