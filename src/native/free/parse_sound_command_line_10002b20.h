/* parse_sound_command_line_10002b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t parse_sound_command_line(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define parse_sound_command_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) parse_sound_command_line(((a0) == 0x10002b30u ? 1u : (a0) == 0x10002b37u ? 2u : (a0) == 0x10002b3eu ? 3u : (a0) == 0x10002b47u ? 4u : (a0) == 0x10002b50u ? 5u : (a0) == 0x10002b63u ? 6u : (a0) == 0x10002b77u ? 7u : (a0) == 0x10002b89u ? 8u : (a0) == 0x10002b90u ? 9u : (a0) == 0x10002ba2u ? 10u : (a0) == 0x10002ba9u ? 11u : (a0) == 0x10002bb3u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
