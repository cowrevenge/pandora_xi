/* recv_0x027_talknumwork2_100a1dc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t recv_0x027_talknumwork2(uint32_t pnx_entry, uintptr_t self, struct o_100a1dc0_2 *arg3, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x027_talknumwork2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) recv_0x027_talknumwork2(((a0) == 0x100a1de3u ? 1u : (a0) == 0x100a1defu ? 2u : (a0) == 0x100a1df6u ? 3u : (a0) == 0x100a1dfeu ? 4u : (a0) == 0x100a1e09u ? 5u : (a0) == 0x100a1e13u ? 6u : (a0) == 0x100a1e24u ? 7u : (a0) == 0x100a1e28u ? 8u : (a0) == 0x100a1e32u ? 9u : (a0) == 0x100a1e4du ? 10u : (a0) == 0x100a1e58u ? 11u : (a0) == 0x100a1e62u ? 12u : (a0) == 0x100a1e81u ? 13u : (a0) == 0x100a1e92u ? 14u : (a0) == 0x100a1e97u ? 15u : (a0) == 0x100a1ea8u ? 16u : (a0) == 0x100100a1eb2u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100a1dc0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
