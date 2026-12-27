/* png_get_cHRM_fixed_102c2a8b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_get_cHRM_fixed(uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t *arg7, uint32_t *arg8, uint32_t *arg9, uint32_t *arg10, uint32_t arg1, struct o_102c2a8b_8 *arg2, uint32_t *arg3, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_cHRM_fixed(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) png_get_cHRM_fixed((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (a7), (struct o_102c2a8b_8 *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a11))
#endif
