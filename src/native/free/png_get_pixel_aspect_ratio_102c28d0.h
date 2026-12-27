/* png_get_pixel_aspect_ratio_102c28d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_get_pixel_aspect_ratio(uint32_t arg1, struct o_102c28d0_1 *arg2, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_pixel_aspect_ratio(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)png_get_pixel_aspect_ratio((a0), (struct o_102c28d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
