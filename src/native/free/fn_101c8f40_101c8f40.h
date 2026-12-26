/* fn_101c8f40_101c8f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void fn_101c8f40(uintptr_t p);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_101c8f40(a0) fn_101c8f40((uintptr_t)(uintptr_t)(a0))
#endif
