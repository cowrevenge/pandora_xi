/* menu_link4_fn_101e5f90_101e5f90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_link4_fn_101e5f90(uint32_t pnx_entry, struct o_101e5f90_1 *self, uintptr_t in_ebx, uintptr_t in_esi, struct o_101e5f90_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_link4_fn_101e5f90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) menu_link4_fn_101e5f90(((a0) == 0x101e600au ? 1u : (a0) == 0x101e601eu ? 2u : (a0) == 0x101e6030u ? 3u : (a0) == 0x101e6046u ? 4u : (a0) == 0x101e604fu ? 5u : (a0) == 0x101e6055u ? 6u : (a0) == 0x101e6067u ? 7u : (a0) == 0x101e606cu ? 8u : (a0) == 0x101e607du ? 9u : (a0) == 0x101e6089u ? 10u : 0u), (struct o_101e5f90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_101e5f90_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
