/* fn_101c8f40_101c8f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_101c8f40(struct o_10067de0_1 *p, uintptr_t in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_101c8f40(a0, a1) ((uint32_t)(uintptr_t)fn_101c8f40((struct o_10067de0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
