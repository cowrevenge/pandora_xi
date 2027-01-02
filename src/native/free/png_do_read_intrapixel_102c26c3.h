/* png_do_read_intrapixel_102c26c3 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_do_read_intrapixel(uintptr_t self, uintptr_t arg_0x4, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_do_read_intrapixel(a0, a1, a2, a3) ((uint32_t)(uintptr_t)png_do_read_intrapixel((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
