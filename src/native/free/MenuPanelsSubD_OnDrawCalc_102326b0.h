/* MenuPanelsSubD_OnDrawCalc_102326b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MenuPanelsSubD_OnDrawCalc(uint32_t pnx_entry, struct o_102326b0_1 *self, uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, struct o_102326b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanelsSubD_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) MenuPanelsSubD_OnDrawCalc(((a0) == 0x102326c2u ? 1u : (a0) == 0x102326ceu ? 2u : (a0) == 0x102326e2u ? 3u : (a0) == 0x102326f3u ? 4u : (a0) == 0x10232704u ? 5u : (a0) == 0x1023270cu ? 6u : (a0) == 0x10232711u ? 7u : (a0) == 0x10232719u ? 8u : 0u), (struct o_102326b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_102326b0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
