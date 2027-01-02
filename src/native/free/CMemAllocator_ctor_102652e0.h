/* CMemAllocator_ctor_102652e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMemAllocator_ctor(uint32_t pnx_entry, void *self, uint32_t arg1, struct o_102652e0_3 *arg2, uint32_t in_edx, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMemAllocator_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CMemAllocator_ctor(((a0) == 0x10265310u ? 1u : (a0) == 0x10265332u ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (struct o_102652e0_3 *)(uintptr_t)(a3), (a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
