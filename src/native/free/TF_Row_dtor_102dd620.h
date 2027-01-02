/* TF_Row_dtor_102dd620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TF_Row_dtor(struct o_10005a40_v6732 *param_1, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TF_Row_dtor(a0, a1, a2, a3) (XI_SP(a2) TF_Row_dtor((struct o_10005a40_v6732 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
