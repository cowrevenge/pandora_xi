/* TF_Row_ctor_102dd613 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TF_Row_ctor(struct o_102dd613_0 *param_1, uint32_t *out_eax, uint32_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TF_Row_ctor(a0, a1, a2) TF_Row_ctor((struct o_102dd613_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
