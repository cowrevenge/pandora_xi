/* png_set_rgb_to_gray_native_102bea9b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_102bea9b_0 *png_set_rgb_to_gray_native(struct o_102bea9b_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_rgb_to_gray_native(a0) ((uint32_t)(uintptr_t)png_set_rgb_to_gray_native((struct o_102bea9b_0 *)(uintptr_t)(a0)))
#endif
