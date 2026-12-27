/* png_get_cHRM_102c29ec - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_get_cHRM(uint32_t param_1, struct o_102c29ec_1 *param_2, double *param_3, double *param_4, double *param_5, double *param_6, double *param_7, double *param_8, double *param_9, double *param_10, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_cHRM(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) png_get_cHRM((a0), (struct o_102c29ec_1 *)(uintptr_t)(a1), (double *)(uintptr_t)(a2), (double *)(uintptr_t)(a3), (double *)(uintptr_t)(a4), (double *)(uintptr_t)(a5), (double *)(uintptr_t)(a6), (double *)(uintptr_t)(a7), (double *)(uintptr_t)(a8), (double *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
