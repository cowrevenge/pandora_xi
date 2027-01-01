/* CTkItemCtrl_Open_1013a870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkItemCtrl_Open(uint32_t pnx_entry, struct o_1013a870_1 *self, uintptr_t arg4, uint32_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemCtrl_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkItemCtrl_Open(((a0) == 0x1013a87au ? 1u : (a0) == 0x1013a89eu ? 2u : (a0) == 0x1013a8b1u ? 3u : (a0) == 0x1013a8b6u ? 4u : (a0) == 0x1013a8bau ? 5u : (a0) == 0x1013a8c1u ? 6u : (a0) == 0x1013a8c4u ? 7u : 0u), (struct o_1013a870_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
