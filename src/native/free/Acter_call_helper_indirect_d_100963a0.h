/* Acter_call_helper_indirect_d_100963a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Acter_call_helper_indirect_d(struct o_10003710_t3 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Acter_call_helper_indirect_d(a0, a1, a2) Acter_call_helper_indirect_d((struct o_10003710_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
