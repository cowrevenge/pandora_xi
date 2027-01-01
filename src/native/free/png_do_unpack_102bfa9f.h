/* png_do_unpack_102bfa9f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_do_unpack(uintptr_t self, uint32_t param2, uint32_t edi, uint32_t edx, uint32_t esi, uintptr_t arg_0x4, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_do_unpack(a0, a1, a2, a3, a4, a5, a6, a7) png_do_unpack((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7))
#endif
