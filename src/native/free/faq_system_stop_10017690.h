/* faq_system_stop_10017690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void faq_system_stop(uint32_t pnx_entry, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define faq_system_stop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) faq_system_stop(((a0) == 0x100176a5u ? 1u : (a0) == 0x100176aeu ? 2u : (a0) == 0x100176b8u ? 3u : (a0) == 0x100176c3u ? 4u : (a0) == 0x100176cau ? 5u : (a0) == 0x100176d2u ? 6u : (a0) == 0x100176d6u ? 7u : (a0) == 0x100176e0u ? 8u : (a0) == 0x100176e3u ? 9u : (a0) == 0x100176ecu ? 10u : (a0) == 0x100176f3u ? 11u : (a0) == 0x100176f4u ? 12u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
