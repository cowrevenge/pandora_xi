/* FsSkb__GetCode_101af650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsSkb__GetCode(uint32_t pnx_entry, struct o_101af650_1 *self, struct o_10004ed0_0 *arg2, uint32_t in_edi, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSkb__GetCode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) FsSkb__GetCode(((a0) == 0x101af65bu ? 1u : (a0) == 0x101af663u ? 2u : (a0) == 0x101af66bu ? 3u : (a0) == 0x101af671u ? 4u : (a0) == 0x101af674u ? 5u : (a0) == 0x101af683u ? 6u : (a0) == 0x101af696u ? 7u : (a0) == 0x101af6a5u ? 8u : (a0) == 0x101af6a9u ? 9u : (a0) == 0x101af6beu ? 10u : (a0) == 0x101af6d0u ? 11u : (a0) == 0x101af6e3u ? 12u : 0u), (struct o_101af650_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
