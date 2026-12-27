/* SqgxContext_return_false_indirect_a_10282640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqgxContext_return_false_indirect_a(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxContext_return_false_indirect_a(a0) SqgxContext_return_false_indirect_a((uintptr_t *)(uintptr_t)(a0))
#endif
