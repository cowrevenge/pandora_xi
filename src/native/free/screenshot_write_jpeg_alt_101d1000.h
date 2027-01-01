/* screenshot_write_jpeg_alt_101d1000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void screenshot_write_jpeg_alt(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define screenshot_write_jpeg_alt(a0, a1, a2, a3, a4, a5) (XI_SP(a1) screenshot_write_jpeg_alt((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5)))
#endif
