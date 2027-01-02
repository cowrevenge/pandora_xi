/* free_dtoxmode_1031240f_1031240f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_dtoxmode_1031240f(uint32_t pnx_entry, uint32_t arg1, struct o_1031240f_2 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_dtoxmode_1031240f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) free_dtoxmode_1031240f(((a0) == 0x10312426u ? 1u : (a0) == 0x10312429u ? 2u : (a0) == 0x10312430u ? 3u : (a0) == 0x10312435u ? 4u : (a0) == 0x1031243bu ? 5u : (a0) == 0x1031243fu ? 6u : (a0) == 0x10312448u ? 7u : (a0) == 0x1031244du ? 8u : (a0) == 0x10312461u ? 9u : (a0) == 0x10312469u ? 10u : (a0) == 0x10312474u ? 11u : (a0) == 0x1031247au ? 12u : (a0) == 0x10312485u ? 13u : (a0) == 0x1031248bu ? 14u : (a0) == 0x10312496u ? 15u : (a0) == 0x1031249cu ? 16u : (a0) == 0x103124a7u ? 17u : (a0) == 0x103124adu ? 18u : (a0) == 0x103124b0u ? 19u : 0u), (a1), (struct o_1031240f_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
