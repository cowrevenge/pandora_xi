/* free_ctrlfp_1031ff40_1031ff40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_ctrlfp_1031ff40(uintptr_t self, uintptr_t arg1, uint32_t in_fcw, uint32_t arg_0x8, uintptr_t *out_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_ctrlfp_1031ff40(a0, a1, a2, a3, a4, a5) free_ctrlfp_1031ff40((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5))
#endif
