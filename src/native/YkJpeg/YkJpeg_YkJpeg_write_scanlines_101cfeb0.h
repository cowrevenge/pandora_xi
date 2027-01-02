/* YkJpeg_YkJpeg_write_scanlines_101cfeb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkJpeg_YkJpeg_write_scanlines(uintptr_t arg4, struct o_101cfeb0_1 *arg6, uintptr_t arg1, uint32_t arg2, uint32_t *arg3, uintptr_t arg_0x14);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkJpeg_YkJpeg_write_scanlines(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkJpeg_YkJpeg_write_scanlines((uintptr_t)(uintptr_t)(a0), (struct o_101cfeb0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uint32_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6)))
#endif
