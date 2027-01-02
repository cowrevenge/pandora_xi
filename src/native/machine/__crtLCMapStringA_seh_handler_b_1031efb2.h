/* __crtLCMapStringA_seh_handler_b_1031efb2 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t __crtLCMapStringA_seh_handler_b_1031efb2(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define __crtLCMapStringA_seh_handler_b_1031efb2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) __crtLCMapStringA_seh_handler_b_1031efb2((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
