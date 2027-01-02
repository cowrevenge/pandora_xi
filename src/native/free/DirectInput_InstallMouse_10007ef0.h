/* DirectInput_InstallMouse_10007ef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DirectInput_InstallMouse(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DirectInput_InstallMouse(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) DirectInput_InstallMouse(((a0) == 0x10007f00u ? 1u : (a0) == 0x10007f0eu ? 2u : (a0) == 0x10007f2bu ? 3u : (a0) == 0x10007f35u ? 4u : (a0) == 0x10007f46u ? 5u : (a0) == 0x10007f50u ? 6u : (a0) == 0x10007f58u ? 7u : (a0) == 0x10007f65u ? 8u : (a0) == 0x10007f77u ? 9u : (a0) == 0x10007f7bu ? 10u : (a0) == 0x10007f83u ? 11u : (a0) == 0x10007f91u ? 12u : (a0) == 0x10008001u ? 13u : (a0) == 0x10008009u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
