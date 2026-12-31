/* free_CxxUnhandledExceptionFilter_103209e4_103209e4 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_CxxUnhandledExceptionFilter_103209e4(uint32_t pnx_entry, void *self, struct o_n18783 **arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_CxxUnhandledExceptionFilter_103209e4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) free_CxxUnhandledExceptionFilter_103209e4(((a0) == 0x103209f3u ? 1u : (a0) == 0x103209f9u ? 2u : (a0) == 0x10320a02u ? 3u : (a0) == 0x10320a07u ? 4u : (a0) == 0x10320a10u ? 5u : (a0) == 0x10320a16u ? 6u : (a0) == 0x10320a1bu ? 7u : (a0) == 0x10320a22u ? 8u : (a0) == 0x10320a24u ? 9u : (a0) == 0x10320a26u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_n18783 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
