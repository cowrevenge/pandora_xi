/* free_ld12told_10323863_10323863 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_ld12told_10323863(uintptr_t self, struct o_10323863_1 *arg1, struct o_10323863_2 *arg2, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_ld12told_10323863(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) free_ld12told_10323863((uintptr_t)(uintptr_t)(a0), (struct o_10323863_1 *)(uintptr_t)(a1), (struct o_10323863_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
#endif
