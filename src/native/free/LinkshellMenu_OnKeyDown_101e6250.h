/* LinkshellMenu_OnKeyDown_101e6250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t LinkshellMenu_OnKeyDown(uint32_t pnx_entry, struct o_101e6250_1 *self, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101e6250_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LinkshellMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) LinkshellMenu_OnKeyDown(((a0) == 0x101e625fu ? 1u : (a0) == 0x101e626eu ? 2u : (a0) == 0x101e6275u ? 3u : (a0) == 0x101e6288u ? 4u : (a0) == 0x101e629au ? 5u : (a0) == 0x101e62b9u ? 6u : (a0) == 0x101e62c8u ? 7u : (a0) == 0x101e62d6u ? 8u : (a0) == 0x101e62f5u ? 9u : (a0) == 0x101e6304u ? 10u : (a0) == 0x101e6312u ? 11u : (a0) == 0x101e6336u ? 12u : (a0) == 0x101e633du ? 13u : (a0) == 0x101e634cu ? 14u : 0u), (struct o_101e6250_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101e6250_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
