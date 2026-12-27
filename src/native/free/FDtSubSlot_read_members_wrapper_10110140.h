/* FDtSubSlot_read_members_wrapper_10110140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtSubSlot_read_members_wrapper(struct o_10110140_0 *param_1, struct o_10110140_0 *param_2, struct o_10003710_t3 *in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtSubSlot_read_members_wrapper(a0, a1, a2, a3, a4, a5, a6) FDtSubSlot_read_members_wrapper((struct o_10110140_0 *)(uintptr_t)(a0), (struct o_10110140_0 *)(uintptr_t)(a1), (struct o_10003710_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
