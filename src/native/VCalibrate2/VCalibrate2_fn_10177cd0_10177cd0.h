/* VCalibrate2_fn_10177cd0_10177cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VCalibrate2_fn_10177cd0(uint32_t pnx_entry, uintptr_t self, struct o_10019250_0 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_10177cd0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) VCalibrate2_fn_10177cd0(((a0) == 0x10177cf4u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10019250_0 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5)))
#endif
