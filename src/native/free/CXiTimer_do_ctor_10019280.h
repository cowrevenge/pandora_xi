/* CXiTimer_do_ctor_10019280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiTimer_do_ctor(uint32_t pnx_entry, struct o_10019280_1 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10019280_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiTimer_do_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CXiTimer_do_ctor(((a0) == 0x1001928bu ? 1u : (a0) == 0x1001929cu ? 2u : (a0) == 0x100192c2u ? 3u : (a0) == 0x100192c9u ? 4u : 0u), (struct o_10019280_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10019280_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
