/* FsMacro_setName_101a1940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsMacro_setName(struct o_101a1940_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacro_setName(a0, a1, a2, a3) FsMacro_setName((struct o_101a1940_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
