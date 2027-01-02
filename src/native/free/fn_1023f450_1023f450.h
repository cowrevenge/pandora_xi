/* fn_1023f450_1023f450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fn_1023f450(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_1023f450(a0, a1, a2, a3) fn_1023f450((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3))
#endif
