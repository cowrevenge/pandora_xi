/* CCmdQueue_New_eh_unwind_1_10327fd8 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CCmdQueue_New_eh_unwind_1(struct o_1000f790_v127 *ebp, uint32_t eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CCmdQueue_New_eh_unwind_1(a0, a1, a2, a3) (XI_SP(a2) CCmdQueue_New_eh_unwind_1((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
