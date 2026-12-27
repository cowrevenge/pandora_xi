/* TextInputFiles_logic_small_b_1019e860 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_logic_small_b(struct o_1019e860_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_logic_small_b(a0, a1) (XI_SP(a1) TextInputFiles_logic_small_b((struct o_1019e860_0 *)(uintptr_t)(a0)))
#endif
