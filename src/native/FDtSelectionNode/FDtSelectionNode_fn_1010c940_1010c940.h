/* FDtSelectionNode_fn_1010c940_1010c940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtSelectionNode_fn_1010c940(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtSelectionNode_fn_1010c940(a0) FDtSelectionNode_fn_1010c940((uintptr_t *)(uintptr_t)(a0))
#endif
