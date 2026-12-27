/* png_get_gAMA_native_102c2b2a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_get_gAMA_native(uint32_t pnx_entry, uint32_t arg1, struct o_102c2b2a_2 *arg2, double *arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_gAMA_native(a0, a1, a2, a3) png_get_gAMA_native(((a0) == 0x102c2b31u ? 1u : (a0) == 0x102c2b39u ? 2u : (a0) == 0x102c2b3fu ? 3u : (a0) == 0x102c2b47u ? 4u : (a0) == 0x102c2b50u ? 5u : 0u), (a1), (struct o_102c2b2a_2 *)(uintptr_t)(a2), (double *)(uintptr_t)(a3))
#endif
