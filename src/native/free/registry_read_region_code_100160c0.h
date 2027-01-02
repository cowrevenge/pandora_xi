/* registry_read_region_code_100160c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t registry_read_region_code(uint32_t pnx_entry, uint32_t in_ebx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define registry_read_region_code(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) registry_read_region_code(((a0) == 0x100160d0u ? 1u : (a0) == 0x100160d2u ? 2u : (a0) == 0x100160f9u ? 3u : (a0) == 0x100160fdu ? 4u : (a0) == 0x1001612au ? 5u : (a0) == 0x1001612eu ? 6u : (a0) == 0x10016137u ? 7u : (a0) == 0x1001613bu ? 8u : (a0) == 0x10016142u ? 9u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
