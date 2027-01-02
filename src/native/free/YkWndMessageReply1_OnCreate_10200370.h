/* YkWndMessageReply1_OnCreate_10200370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndMessageReply1_OnCreate(uint32_t pnx_entry, struct o_10200370_1 *self, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10200370_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMessageReply1_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndMessageReply1_OnCreate(((a0) == 0x10200379u ? 1u : (a0) == 0x10200391u ? 2u : (a0) == 0x102003adu ? 3u : (a0) == 0x102003b9u ? 4u : (a0) == 0x102003c8u ? 5u : (a0) == 0x102003d7u ? 6u : (a0) == 0x102003e3u ? 7u : (a0) == 0x102003f1u ? 8u : (a0) == 0x10200445u ? 9u : (a0) == 0x1020048bu ? 10u : 0u), (struct o_10200370_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10200370_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
