/* FsMPaletteTwoMenu_OnDrawCalc_101a40b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsMPaletteTwoMenu_OnDrawCalc(uint32_t pnx_entry, struct o_101a40b0_1 *self, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_101a40b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMPaletteTwoMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FsMPaletteTwoMenu_OnDrawCalc(((a0) == 0x101a40cau ? 1u : (a0) == 0x101a40e1u ? 2u : (a0) == 0x101a40f5u ? 3u : (a0) == 0x101a4109u ? 4u : (a0) == 0x101a410eu ? 5u : (a0) == 0x101a4112u ? 6u : (a0) == 0x101a4119u ? 7u : (a0) == 0x101a411cu ? 8u : (a0) == 0x101a411fu ? 9u : (a0) == 0x101a412bu ? 10u : (a0) == 0x101a4136u ? 11u : (a0) == 0x101a4147u ? 12u : (a0) == 0x101a4153u ? 13u : (a0) == 0x101a4159u ? 14u : (a0) == 0x101a416au ? 15u : (a0) == 0x101a4178u ? 16u : (a0) == 0x101a4182u ? 17u : (a0) == 0x101a4185u ? 18u : 0u), (struct o_101a40b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_101a40b0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
