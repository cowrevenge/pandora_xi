/* cmd_partyinfo_10079310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmd_partyinfo(uint32_t pnx_entry, uintptr_t self, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_partyinfo(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) cmd_partyinfo(((a0) == 0x1007931du ? 1u : (a0) == 0x10079328u ? 2u : (a0) == 0x1007932fu ? 3u : (a0) == 0x10079336u ? 4u : (a0) == 0x10079345u ? 5u : (a0) == 0x1007934bu ? 6u : (a0) == 0x10079350u ? 7u : (a0) == 0x1007935au ? 8u : (a0) == 0x10079374u ? 9u : (a0) == 0x1007937du ? 10u : (a0) == 0x1007937fu ? 11u : (a0) == 0x1007938bu ? 12u : (a0) == 0x1007938eu ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
