/* VCalibrate2_fn_1017ad90_1017ad90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_100acba0_v222 *VCalibrate2_fn_1017ad90(struct o_1017ad90_0 *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_1017ad90(a0, a1) ((uint32_t)(uintptr_t)VCalibrate2_fn_1017ad90((struct o_1017ad90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
