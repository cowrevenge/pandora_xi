/* VCalibrate2_fn_10181a60_10181a60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t VCalibrate2_fn_10181a60(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_10181a60_3 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_10181a60(a0, a1, a2, a3) ((uint32_t)(uintptr_t)VCalibrate2_fn_10181a60((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (struct o_10181a60_3 *)(uintptr_t)(a3)))
#endif
