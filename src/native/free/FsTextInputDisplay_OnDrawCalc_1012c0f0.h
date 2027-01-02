/* FsTextInputDisplay_OnDrawCalc_1012c0f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsTextInputDisplay_OnDrawCalc(uint32_t pnx_entry, struct o_1012c0f0_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, struct o_1012c0f0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInputDisplay_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) FsTextInputDisplay_OnDrawCalc(((a0) == 0x1012c113u ? 1u : (a0) == 0x1012c118u ? 2u : (a0) == 0x1012c125u ? 3u : (a0) == 0x1012c12du ? 4u : (a0) == 0x1012c152u ? 5u : (a0) == 0x1012c162u ? 6u : (a0) == 0x1012c179u ? 7u : (a0) == 0x1012c191u ? 8u : (a0) == 0x1012c198u ? 9u : (a0) == 0x1012c1aau ? 10u : (a0) == 0x1012c1bdu ? 11u : 0u), (struct o_1012c0f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_1012c0f0_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
