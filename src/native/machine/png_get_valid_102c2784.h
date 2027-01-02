/* png_get_valid_102c2784 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_get_valid_102c2784(uintptr_t arg_0x4, struct o_100215c0_v96 *arg_0x8, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_valid_102c2784(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)png_get_valid_102c2784((uintptr_t)(uintptr_t)(a0), (struct o_100215c0_v96 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
