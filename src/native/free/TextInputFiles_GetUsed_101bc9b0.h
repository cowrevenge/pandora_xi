/* TextInputFiles_GetUsed_101bc9b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_GetUsed(struct o_1013f0f0_v3 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_GetUsed(a0, a1) TextInputFiles_GetUsed((struct o_1013f0f0_v3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
