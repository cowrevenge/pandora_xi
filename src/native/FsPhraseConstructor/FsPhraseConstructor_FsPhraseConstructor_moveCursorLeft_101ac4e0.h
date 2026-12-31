/* FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft_101ac4e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft(struct o_101ac4e0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft(a0, a1, a2, a3) (XI_SP(a1) FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft((struct o_101ac4e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
