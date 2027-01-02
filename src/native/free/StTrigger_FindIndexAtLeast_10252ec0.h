/* StTrigger_FindIndexAtLeast_10252ec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StTrigger_FindIndexAtLeast(uintptr_t arg1, uint32_t arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StTrigger_FindIndexAtLeast(a0, a1, a2) StTrigger_FindIndexAtLeast((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
#endif
