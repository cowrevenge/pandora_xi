/* VCalibrate2_fn_10181aa0_10181aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t VCalibrate2_fn_10181aa0(uintptr_t self, struct o_10181aa0_1 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_10181aa0(a0, a1) ((uint32_t)(uintptr_t)VCalibrate2_fn_10181aa0((uintptr_t)(uintptr_t)(a0), (struct o_10181aa0_1 *)(uintptr_t)(a1)))
#endif
