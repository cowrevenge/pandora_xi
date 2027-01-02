/* free_startTwoArgErrorHandling_1031b120_1031b120 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_startTwoArgErrorHandling_1031b120(uint32_t eax, uint32_t ebp, uint32_t old_ebp, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t in_ecx, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_startTwoArgErrorHandling_1031b120(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a3) free_startTwoArgErrorHandling_1031b120((a0), (a1), (a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (a10), (a11), (a12), (a13))))
#endif
