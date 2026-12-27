/* cmd_invite_1007d6a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmd_invite(uint32_t pnx_entry, void *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_invite(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a15) cmd_invite(((a0) == 0x1007d6a7u ? 1u : (a0) == 0x1007d6acu ? 2u : (a0) == 0x1007d6b5u ? 3u : (a0) == 0x1007d6bfu ? 4u : (a0) == 0x1007d6c6u ? 5u : (a0) == 0x1007d6c9u ? 6u : (a0) == 0x1007d6cdu ? 7u : (a0) == 0x1007d6d4u ? 8u : (a0) == 0x1007d6eeu ? 9u : (a0) == 0x1007d6f3u ? 10u : (a0) == 0x1007d6f7u ? 11u : (a0) == 0x1007d700u ? 12u : (a0) == 0x1007d705u ? 13u : (a0) == 0x1007d717u ? 14u : (a0) == 0x1007d71cu ? 15u : (a0) == 0x1007d720u ? 16u : (a0) == 0x1007d728u ? 17u : (a0) == 0x1007d72fu ? 18u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
#endif
