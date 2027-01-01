/* FsPhraseConstructor_getMaximumStringLen_101ac230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsPhraseConstructor_getMaximumStringLen(struct o_101ac230_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsPhraseConstructor_getMaximumStringLen(a0) ((uint32_t)(uintptr_t)FsPhraseConstructor_getMaximumStringLen((struct o_101ac230_0 *)(uintptr_t)(a0)))
#endif
