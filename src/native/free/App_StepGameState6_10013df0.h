/* App_StepGameState6_10013df0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t App_StepGameState6(uint32_t pnx_entry, struct o_100139e0_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_100139e0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define App_StepGameState6(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) App_StepGameState6(((a0) == 0x10013e00u ? 1u : (a0) == 0x10013e07u ? 2u : (a0) == 0x10013e4eu ? 3u : (a0) == 0x10013e50u ? 4u : (a0) == 0x10013e6au ? 5u : (a0) == 0x10013e7au ? 6u : (a0) == 0x10013e85u ? 7u : (a0) == 0x10013e9fu ? 8u : (a0) == 0x10013eafu ? 9u : (a0) == 0x10013ebau ? 10u : (a0) == 0x10013ec9u ? 11u : (a0) == 0x10013ed4u ? 12u : (a0) == 0x10013ee4u ? 13u : (a0) == 0x10013eebu ? 14u : (a0) == 0x10013eefu ? 15u : 0u), (struct o_100139e0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_100139e0_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
