/* YkMyroom_fn_101cbdf0_101cbdf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkMyroom_fn_101cbdf0(uint32_t arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_fn_101cbdf0(a0, a1) ((uint32_t)(uintptr_t)YkMyroom_fn_101cbdf0((a0), (uintptr_t)(uintptr_t)(a1)))
#endif
