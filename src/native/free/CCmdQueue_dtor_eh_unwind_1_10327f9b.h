/* CCmdQueue_dtor_eh_unwind_1_10327f9b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CCmdQueue_dtor_eh_unwind_1(struct o_1000c050_v5 *ebp, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CCmdQueue_dtor_eh_unwind_1(a0, a1, a2) (XI_SP(a1) CCmdQueue_dtor_eh_unwind_1((struct o_1000c050_v5 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
