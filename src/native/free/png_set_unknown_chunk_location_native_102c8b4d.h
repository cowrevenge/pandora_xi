/* png_set_unknown_chunk_location_native_102c8b4d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_set_unknown_chunk_location_native(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, struct o_102c8b4d_3 *arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_unknown_chunk_location_native(a0, a1, a2, a3, a4, a5, a6, a7, a8) png_set_unknown_chunk_location_native(((a0) == 0x102c8b54u ? 1u : (a0) == 0x102c8b5cu ? 2u : (a0) == 0x102c8b64u ? 3u : (a0) == 0x102c8b6cu ? 4u : (a0) == 0x102c8b7du ? 5u : 0u), (a1), (a2), (struct o_102c8b4d_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
#endif
