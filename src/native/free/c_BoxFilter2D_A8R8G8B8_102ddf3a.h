/* c_BoxFilter2D_A8R8G8B8_102ddf3a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t c_BoxFilter2D_A8R8G8B8(uint32_t arg5, uint32_t arg6, uint32_t arg3, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_BoxFilter2D_A8R8G8B8(a0, a1, a2, a3, a4, a5, a6) c_BoxFilter2D_A8R8G8B8((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6))
#endif
