/* quest_do_ctor_wrapper_10233b00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t quest_do_ctor_wrapper(struct o_10233b00_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define quest_do_ctor_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) quest_do_ctor_wrapper((struct o_10233b00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
