/* CallCatchBlock_fragment_103214dc - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CallCatchBlock_fragment(uint32_t *in_ebp, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CallCatchBlock_fragment(a0, a1) CallCatchBlock_fragment((uint32_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
