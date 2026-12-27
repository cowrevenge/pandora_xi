/* Blend_FindPrevious_1018ad80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Blend_FindPrevious(struct o_1018ad80_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Blend_FindPrevious(a0, a1) Blend_FindPrevious((struct o_1018ad80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
