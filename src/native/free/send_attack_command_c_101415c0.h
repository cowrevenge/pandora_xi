/* send_attack_command_c_101415c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t send_attack_command_c(uint32_t pnx_entry, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edi, uint32_t arg_0x4, struct o_10003710_t3 *arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_attack_command_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) send_attack_command_c(((a0) == 0x101415eau ? 1u : (a0) == 0x101415f5u ? 2u : (a0) == 0x10141600u ? 3u : (a0) == 0x10141613u ? 4u : (a0) == 0x1014161fu ? 5u : (a0) == 0x10141622u ? 6u : 0u), (a1), (a2), (a3), (a4), (a6), (struct o_10003710_t3 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
