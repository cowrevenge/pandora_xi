/* CMoProcessor_fn_1006cc90_1006cc90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoProcessor_fn_1006cc90(struct o_1002b6e0_5 **self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_fn_1006cc90(a0, a1) CMoProcessor_fn_1006cc90((struct o_1002b6e0_5 **)(uintptr_t)(a0), (a1))
#endif
