/* png_get_rowbytes_102c279e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_get_rowbytes(uintptr_t param_1, struct o_10191930_0 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_rowbytes(a0, a1, a2) png_get_rowbytes((uintptr_t)(uintptr_t)(a0), (struct o_10191930_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
