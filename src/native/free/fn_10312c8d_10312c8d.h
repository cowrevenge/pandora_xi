/* fn_10312c8d_10312c8d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_10312c8d(struct o_10065250_v113 *arg1, struct o_100e5e80_8 *arg2, uintptr_t in_edx, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10312c8d(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fn_10312c8d((struct o_10065250_v113 *)(uintptr_t)(a0), (struct o_100e5e80_8 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
