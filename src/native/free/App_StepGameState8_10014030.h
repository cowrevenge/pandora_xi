/* App_StepGameState8_10014030 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t App_StepGameState8(uint32_t pnx_entry, struct o_100139e0_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_100139e0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define App_StepGameState8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) App_StepGameState8(((a0) == 0x10014040u ? 1u : (a0) == 0x10014047u ? 2u : (a0) == 0x1001408eu ? 3u : (a0) == 0x10014090u ? 4u : (a0) == 0x100140aau ? 5u : (a0) == 0x100140bau ? 6u : (a0) == 0x100140c5u ? 7u : (a0) == 0x100140d4u ? 8u : (a0) == 0x100140dfu ? 9u : (a0) == 0x100140efu ? 10u : (a0) == 0x100140f6u ? 11u : (a0) == 0x100140fau ? 12u : 0u), (struct o_100139e0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_100139e0_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
