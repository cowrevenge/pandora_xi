/* CTkInputCtrl_InputModeCtrl_10157e20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkInputCtrl_InputModeCtrl(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkInputCtrl_InputModeCtrl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CTkInputCtrl_InputModeCtrl(((a0) == 0x10157e2eu ? 1u : (a0) == 0x10157e3bu ? 2u : (a0) == 0x10157e42u ? 3u : (a0) == 0x10157e59u ? 4u : (a0) == 0x10157e70u ? 5u : (a0) == 0x10157e77u ? 6u : (a0) == 0x10157e80u ? 7u : (a0) == 0x10157e8eu ? 8u : (a0) == 0x10157e96u ? 9u : (a0) == 0x10157eaeu ? 10u : (a0) == 0x10157ec0u ? 11u : (a0) == 0x10157eccu ? 12u : (a0) == 0x10157ee7u ? 13u : (a0) == 0x10157ef2u ? 14u : (a0) == 0x10157f00u ? 15u : (a0) == 0x10157f14u ? 16u : (a0) == 0x10157f24u ? 17u : (a0) == 0x10157f2au ? 18u : (a0) == 0x10157f33u ? 19u : (a0) == 0x10157f36u ? 20u : (a0) == 0x10157f44u ? 21u : (a0) == 0x10157f59u ? 22u : (a0) == 0x10157f6eu ? 23u : (a0) == 0x10157f75u ? 24u : (a0) == 0x10157f91u ? 25u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
