/* fn_10320f4e_10320f4e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void fn_10320f4e(uint32_t eax, uint32_t ebp, uint32_t *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10320f4e(a0, a1, a2, a3) fn_10320f4e((a0), (a1), (uint32_t *)(uintptr_t)(a3))
#endif
