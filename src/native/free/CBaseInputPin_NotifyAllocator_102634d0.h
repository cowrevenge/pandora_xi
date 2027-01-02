/* CBaseInputPin_NotifyAllocator_102634d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseInputPin_NotifyAllocator(uint32_t pnx_entry, void *self, struct o_102634d0_2 *arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_100030c0_v5 **machine_ebp, uint32_t machine_ebx, struct o_102634d0_v53 **machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseInputPin_NotifyAllocator(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a13) CBaseInputPin_NotifyAllocator(((a0) == 0x102634f1u ? 1u : (a0) == 0x102634f8u ? 2u : (a0) == 0x10263522u ? 3u : (a0) == 0x10263529u ? 4u : (a0) == 0x10263539u ? 5u : 0u), (void *)(uintptr_t)(a1), (struct o_102634d0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10005a40_v6732 *)(uintptr_t)(a9), (struct o_100030c0_v5 **)(uintptr_t)(a10), (a11), (struct o_102634d0_v53 **)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
#endif
