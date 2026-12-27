/* VCalibrate2_fn_10026eb0_10026eb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t VCalibrate2_fn_10026eb0(struct o_1000d950_0 *dest, struct o_1000d950_0 *src, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_10026eb0(a0, a1, a2, a3) VCalibrate2_fn_10026eb0((struct o_1000d950_0 *)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
