/* free_lock_1031d016_1031d016 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_lock_1031d016(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_lock_1031d016(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) free_lock_1031d016(((a0) == 0x1031d02eu ? 1u : (a0) == 0x1031d036u ? 2u : (a0) == 0x1031d03du ? 3u : (a0) == 0x1031d045u ? 4u : (a0) == 0x1031d04cu ? 5u : (a0) == 0x1031d053u ? 6u : (a0) == 0x1031d059u ? 7u : (a0) == 0x1031d05du ? 8u : (a0) == 0x1031d062u ? 9u : (a0) == 0x1031d063u ? 10u : (a0) == 0x1031d06au ? 11u : (a0) == 0x1031d06cu ? 12u : (a0) == 0x1031d074u ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
