/* TextInputFiles_ClearTwoBuffers_101bcf30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_ClearTwoBuffers(struct o_101bcf30_0 *self, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_ClearTwoBuffers(a0, a1) TextInputFiles_ClearTwoBuffers((struct o_101bcf30_0 *)(uintptr_t)(a0), (a1))
#endif
