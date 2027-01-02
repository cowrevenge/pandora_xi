/* YkMyroom_YkMyroom_DrawCursor_101d3fc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkMyroom_YkMyroom_DrawCursor(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_YkMyroom_DrawCursor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a8) YkMyroom_YkMyroom_DrawCursor(((a0) == 0x101d3fd0u ? 1u : (a0) == 0x101d3ff8u ? 2u : (a0) == 0x101d3ffcu ? 3u : (a0) == 0x101d4004u ? 4u : (a0) == 0x101d4008u ? 5u : (a0) == 0x101d4025u ? 6u : (a0) == 0x101d4031u ? 7u : (a0) == 0x101d403au ? 8u : (a0) == 0x101d403cu ? 9u : (a0) == 0x101d4041u ? 10u : (a0) == 0x101d404du ? 11u : (a0) == 0x101d4075u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
