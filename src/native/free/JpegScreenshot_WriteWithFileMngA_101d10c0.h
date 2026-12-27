/* JpegScreenshot_WriteWithFileMngA_101d10c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t JpegScreenshot_WriteWithFileMngA(uint32_t pnx_entry, struct o_101d10c0_1 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define JpegScreenshot_WriteWithFileMngA(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) JpegScreenshot_WriteWithFileMngA(((a0) == 0x101d10ceu ? 1u : (a0) == 0x101d10d5u ? 2u : (a0) == 0x101d10dfu ? 3u : (a0) == 0x101d10fcu ? 4u : (a0) == 0x101d10feu ? 5u : 0u), (struct o_101d10c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
