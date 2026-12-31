/* YkJpeg_YkJpeg_write_scanlines_101cfeb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkJpeg_YkJpeg_write_scanlines(uintptr_t arg4, struct o_10001e70_v183 *arg6, uintptr_t arg1, uintptr_t arg2, uint32_t *arg3, uint32_t arg_0x14);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkJpeg_YkJpeg_write_scanlines(a0, a1, a2, a3, a4, a5, a6) YkJpeg_YkJpeg_write_scanlines((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (a6))
#endif
