/* fn_10320f4e_10320f4e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void fn_10320f4e(uint32_t eax, uint32_t ebp, struct o_100013c0_t3 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10320f4e(a0, a1, a2, a3) fn_10320f4e((a0), (a1), (struct o_100013c0_t3 *)(uintptr_t)(a3))
#endif
