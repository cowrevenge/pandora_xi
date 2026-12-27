/* png_get_image_fields_native_102c27b4 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_get_image_fields_native(uint32_t pnx_entry, uint32_t arg1, struct o_102c27b4_2 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_image_fields_native(a0, a1, a2) png_get_image_fields_native(((a0) == 0x102c27bbu ? 1u : (a0) == 0x102c27c3u ? 2u : (a0) == 0x102c27cau ? 3u : 0u), (a1), (struct o_102c27b4_2 *)(uintptr_t)(a2))
#endif
