/* atrac3_enc_window_scalar_102cbf00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t atrac3_enc_window_scalar(uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_window_scalar(a0, a1, a2, a3) ((uint32_t)(uintptr_t)atrac3_enc_window_scalar((uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
