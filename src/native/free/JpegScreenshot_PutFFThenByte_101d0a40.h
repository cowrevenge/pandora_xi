/* JpegScreenshot_PutFFThenByte_101d0a40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t JpegScreenshot_PutFFThenByte(uintptr_t eax, uint32_t arg_0x4, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define JpegScreenshot_PutFFThenByte(a0, a1, a2, a3) ((uint32_t)(uintptr_t)JpegScreenshot_PutFFThenByte((uintptr_t)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
