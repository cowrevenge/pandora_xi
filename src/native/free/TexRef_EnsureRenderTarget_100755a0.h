/* TexRef_EnsureRenderTarget_100755a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TexRef_EnsureRenderTarget(uint32_t pnx_entry, struct o_101177d0_v775 **self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_101177d0_v775 **machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TexRef_EnsureRenderTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) TexRef_EnsureRenderTarget(((a0) == 0x100755aeu ? 1u : (a0) == 0x100755b4u ? 2u : (a0) == 0x100755c6u ? 3u : (a0) == 0x100755d9u ? 4u : (a0) == 0x100755ddu ? 5u : (a0) == 0x100755e4u ? 6u : (a0) == 0x100755eeu ? 7u : (a0) == 0x100755f7u ? 8u : (a0) == 0x10075605u ? 9u : (a0) == 0x10075613u ? 10u : (a0) == 0x1007561du ? 11u : (a0) == 0x1007568cu ? 12u : 0u), (struct o_101177d0_v775 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101177d0_v775 **)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
