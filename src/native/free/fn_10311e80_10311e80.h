/* fn_10311e80_10311e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_10311e80(struct o_1002d9a0_2 *arg1, struct o_10004f10_18 *arg2, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10311e80(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fn_10311e80((struct o_1002d9a0_2 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
