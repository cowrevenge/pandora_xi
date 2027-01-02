/* CBaseInputPin_GetAllocator_10263440 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseInputPin_GetAllocator(uint32_t pnx_entry, void *self, struct o_1000d400_0 ***arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct x_XiDateTime *machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseInputPin_GetAllocator(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) CBaseInputPin_GetAllocator(((a0) == 0x10263461u ? 1u : (a0) == 0x10263468u ? 2u : (a0) == 0x1026348cu ? 3u : (a0) == 0x10263498u ? 4u : (a0) == 0x102634a3u ? 5u : (a0) == 0x102634b9u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_1000d400_0 ***)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (struct x_XiDateTime *)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
#endif
