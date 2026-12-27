/* png_set_filler_native_102c3162 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_set_filler_native(uint32_t pnx_entry, uintptr_t self, struct o_102c3162_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_filler_native(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)png_set_filler_native(((a0) == 0x102c317eu ? 1u : (a0) == 0x102c3184u ? 2u : (a0) == 0x102c3188u ? 3u : (a0) == 0x102c3193u ? 4u : (a0) == 0x102c319au ? 5u : (a0) == 0x102c319eu ? 6u : (a0) == 0x102c31a7u ? 7u : (a0) == 0x102c31aeu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102c3162_2 *)(uintptr_t)(a2), (a3), (a4), (a5)))
#endif
