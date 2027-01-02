/* YkCommonInit_101c8950 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkCommonInit(uint32_t pnx_entry, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkCommonInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) YkCommonInit(((a0) == 0x101c8973u ? 1u : (a0) == 0x101c8978u ? 2u : (a0) == 0x101c897du ? 3u : (a0) == 0x101c8982u ? 4u : (a0) == 0x101c8984u ? 5u : (a0) == 0x101c8989u ? 6u : (a0) == 0x101c8995u ? 7u : (a0) == 0x101c89a1u ? 8u : (a0) == 0x101c89abu ? 9u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
