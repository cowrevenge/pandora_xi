/* sqgxFBMask_102824e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxFBMask(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, struct o_102824e0_5 *in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxFBMask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) sqgxFBMask(((a0) == 0x10282505u ? 1u : (a0) == 0x1028250du ? 2u : (a0) == 0x10282515u ? 3u : (a0) == 0x1028251du ? 4u : (a0) == 0x10282521u ? 5u : (a0) == 0x10282526u ? 6u : (a0) == 0x1028252au ? 7u : (a0) == 0x1028252du ? 8u : (a0) == 0x10282531u ? 9u : (a0) == 0x10282534u ? 10u : (a0) == 0x10282538u ? 11u : (a0) == 0x1028253bu ? 12u : (a0) == 0x1028257du ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102824e0_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
