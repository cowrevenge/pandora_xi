/* png_get_offsets_group_native_102c290f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_get_offsets_group_native(uint32_t pnx_entry, uint32_t arg1, struct o_102c290f_2 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_offsets_group_native(a0, a1, a2) png_get_offsets_group_native(((a0) == 0x102c2916u ? 1u : (a0) == 0x102c291eu ? 2u : (a0) == 0x102c2924u ? 3u : (a0) == 0x102c292au ? 4u : (a0) == 0x102c292eu ? 5u : 0u), (a1), (struct o_102c290f_2 *)(uintptr_t)(a2))
#endif
