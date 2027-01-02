/* FDtSubSlot_fn_10110b00_10110b00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtSubSlot_fn_10110b00(struct o_1010c190_v164 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtSubSlot_fn_10110b00(a0, a1) FDtSubSlot_fn_10110b00((struct o_1010c190_v164 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
