/* CBaseAllocator_GetFreeCount_10265090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseAllocator_GetFreeCount(uint32_t pnx_entry, uintptr_t arg1, struct o_100013c0_t3 *arg2, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseAllocator_GetFreeCount(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CBaseAllocator_GetFreeCount(((a0) == 0x1026509du ? 1u : (a0) == 0x102650a2u ? 2u : (a0) == 0x102650a4u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
