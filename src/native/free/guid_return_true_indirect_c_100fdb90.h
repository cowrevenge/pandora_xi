/* guid_return_true_indirect_c_100fdb90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void guid_return_true_indirect_c(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define guid_return_true_indirect_c(a0) guid_return_true_indirect_c((uintptr_t *)(uintptr_t)(a0))
#endif
