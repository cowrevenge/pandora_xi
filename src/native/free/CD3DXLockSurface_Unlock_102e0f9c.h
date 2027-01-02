/* CD3DXLockSurface_Unlock_102e0f9c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXLockSurface_Unlock(uint32_t pnx_entry, struct o_102e0f9c_1 *self, struct o_102d320f_v732 **in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct o_102e0f9c_1 *machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXLockSurface_Unlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) CD3DXLockSurface_Unlock(((a0) == 0x102e0fa9u ? 1u : (a0) == 0x102e0fb0u ? 2u : (a0) == 0x102e0fb6u ? 3u : (a0) == 0x102e0fbdu ? 4u : (a0) == 0x102e0fc4u ? 5u : (a0) == 0x102e0fcbu ? 6u : (a0) == 0x102e0fd0u ? 7u : (a0) == 0x102e0fddu ? 8u : (a0) == 0x102e0fe4u ? 9u : (a0) == 0x102e0fedu ? 10u : (a0) == 0x102e0ff4u ? 11u : (a0) == 0x102e0ffdu ? 12u : 0u), (struct o_102e0f9c_1 *)(uintptr_t)(a1), (struct o_102d320f_v732 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102e0f9c_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
