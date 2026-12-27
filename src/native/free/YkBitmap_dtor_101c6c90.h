/* YkBitmap_dtor_101c6c90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkBitmap_dtor(struct o_101c6c90_0 *param_1, uintptr_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkBitmap_dtor(a0, a1, a2) YkBitmap_dtor((struct o_101c6c90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
