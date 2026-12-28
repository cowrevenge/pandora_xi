/* CMemAllocator_ReallyFree_10265660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMemAllocator_ReallyFree(uint32_t pnx_entry, struct o_10265660_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_10265660_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMemAllocator_ReallyFree(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CMemAllocator_ReallyFree(((a0) == 0x10265663u ? 1u : (a0) == 0x1026566au ? 2u : (a0) == 0x10265680u ? 3u : (a0) == 0x1026568eu ? 4u : (a0) == 0x102656a3u ? 5u : 0u), (struct o_10265660_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10265660_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
