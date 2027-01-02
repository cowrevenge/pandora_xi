/* CheckUse_do_OpenDrawMenu_1022d1c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CheckUse_do_OpenDrawMenu(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CheckUse_do_OpenDrawMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) CheckUse_do_OpenDrawMenu(((a0) == 0x1022d21au ? 1u : (a0) == 0x1022d227u ? 2u : (a0) == 0x1022d232u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
#endif
