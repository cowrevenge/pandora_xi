/* png_memset_check_102c44f9 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_memset_check(uintptr_t dst, uintptr_t val, uintptr_t size);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_memset_check(a0, a1, a2) ((uint32_t)(uintptr_t)png_memset_check((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
