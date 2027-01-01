/* png_get_sPLT_native_102c2c09 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_get_sPLT_native(uint32_t pnx_entry, uint32_t arg1, struct o_100f63c0_1 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_sPLT_native(a0, a1, a2, a3, a4, a5) png_get_sPLT_native(((a0) == 0x102c2c14u ? 1u : (a0) == 0x102c2c18u ? 2u : (a0) == 0x102c2c20u ? 3u : (a0) == 0x102c2c28u ? 4u : 0u), (a1), (struct o_100f63c0_1 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5))
#endif
