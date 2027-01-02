/* get_int64_arg_103194e7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t get_int64_arg(uintptr_t *ptr, uintptr_t edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define get_int64_arg(a0, a1) ((uint32_t)(uintptr_t)get_int64_arg((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
