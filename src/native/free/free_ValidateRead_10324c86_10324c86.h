/* free_ValidateRead_10324c86_10324c86 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_ValidateRead_10324c86(uintptr_t param1, uintptr_t param2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_ValidateRead_10324c86(a0, a1) free_ValidateRead_10324c86((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
