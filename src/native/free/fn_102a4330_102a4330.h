/* fn_102a4330_102a4330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_102a4330(uint32_t pnx_entry, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102a4330_8 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_102a4330(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) fn_102a4330(((a0) == 0x102a434bu ? 1u : (a0) == 0x102a4356u ? 2u : (a0) == 0x102a436bu ? 3u : (a0) == 0x102a4378u ? 4u : (a0) == 0x102a4385u ? 5u : (a0) == 0x102a43a1u ? 6u : (a0) == 0x102a43acu ? 7u : (a0) == 0x102a43c1u ? 8u : (a0) == 0x102a43d3u ? 9u : (a0) == 0x102a43dau ? 10u : (a0) == 0x102a43e1u ? 11u : (a0) == 0x102a43f5u ? 12u : (a0) == 0x102a43ffu ? 13u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102a4330_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
#endif
