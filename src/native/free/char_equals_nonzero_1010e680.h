/* char_equals_nonzero_1010e680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t char_equals_nonzero(uintptr_t first, uint32_t second);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define char_equals_nonzero(a0, a1) ((uint32_t)(uintptr_t)char_equals_nonzero((uintptr_t)(uintptr_t)(a0), (a1)))
#endif
