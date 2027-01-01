/* png_get_sCAL_102c2e6f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_get_sCAL(double *arg4, double *arg5, uint32_t arg1, struct o_102c2e6f_3 *arg2, struct o_100013c0_t3 *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_sCAL(a0, a1, a2, a3, a4, a5) png_get_sCAL((double *)(uintptr_t)(a0), (double *)(uintptr_t)(a1), (a2), (struct o_102c2e6f_3 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
