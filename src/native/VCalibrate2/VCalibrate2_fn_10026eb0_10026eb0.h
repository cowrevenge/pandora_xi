/* VCalibrate2_fn_10026eb0_10026eb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1001e3b0_1 *VCalibrate2_fn_10026eb0(struct o_1001e3b0_1 *dest, struct o_1001e3b0_1 *src, struct o_1001e3b0_1 **out_eax, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_10026eb0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)VCalibrate2_fn_10026eb0((struct o_1001e3b0_1 *)(uintptr_t)(a0), (struct o_1001e3b0_1 *)(uintptr_t)(a1), (struct o_1001e3b0_1 **)(uintptr_t)(a2), (a3)))
#endif
