/* YmResourceFile_do_FindFile_10074220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmResourceFile_do_FindFile(uint32_t pnx_entry, struct o_100013c0_t3 *arg1, uint32_t arg2, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResourceFile_do_FindFile(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) YmResourceFile_do_FindFile(((a0) == 0x10074229u ? 1u : (a0) == 0x1007422du ? 2u : (a0) == 0x1007422fu ? 3u : (a0) == 0x10074234u ? 4u : (a0) == 0x10074238u ? 5u : (a0) == 0x10074243u ? 6u : (a0) == 0x10074248u ? 7u : (a0) == 0x1007424fu ? 8u : (a0) == 0x10074253u ? 9u : (a0) == 0x10074255u ? 10u : (a0) == 0x10074259u ? 11u : (a0) == 0x10074267u ? 12u : 0u), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
