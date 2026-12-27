/* FDtFileParser_return_true_indirect_1010cf20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtFileParser_return_true_indirect(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtFileParser_return_true_indirect(a0) FDtFileParser_return_true_indirect((uintptr_t *)(uintptr_t)(a0))
#endif
