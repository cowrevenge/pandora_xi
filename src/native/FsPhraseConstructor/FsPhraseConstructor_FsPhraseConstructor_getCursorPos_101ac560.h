/* FsPhraseConstructor_FsPhraseConstructor_getCursorPos_101ac560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsPhraseConstructor_FsPhraseConstructor_getCursorPos(struct x_FsPhraseConstructor *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsPhraseConstructor_FsPhraseConstructor_getCursorPos(a0) FsPhraseConstructor_FsPhraseConstructor_getCursorPos((struct x_FsPhraseConstructor *)(uintptr_t)(a0))
#endif
