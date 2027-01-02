/* OpenPartyMenu_102016e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void OpenPartyMenu(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OpenPartyMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) OpenPartyMenu(((a0) == 0x102016edu ? 1u : (a0) == 0x102016fbu ? 2u : (a0) == 0x10201707u ? 3u : (a0) == 0x1020172au ? 4u : (a0) == 0x10201740u ? 5u : (a0) == 0x10201750u ? 6u : (a0) == 0x10201757u ? 7u : (a0) == 0x10201760u ? 8u : (a0) == 0x1020176bu ? 9u : (a0) == 0x10201776u ? 10u : (a0) == 0x1020177au ? 11u : (a0) == 0x1020178au ? 12u : (a0) == 0x10201799u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
