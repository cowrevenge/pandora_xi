/* FsPhraseConstructor_getFinalIndexedString_101ac1d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsPhraseConstructor_getFinalIndexedString(uintptr_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsPhraseConstructor_getFinalIndexedString(a0, a1) FsPhraseConstructor_getFinalIndexedString((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
