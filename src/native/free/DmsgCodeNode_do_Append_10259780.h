/* DmsgCodeNode_do_Append_10259780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgCodeNode_do_Append(uint32_t pnx_entry, struct o_10259340_1 *self, struct o_10259780_2 *arg1, struct o_10259780_3 *in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100d54c0_v501 *machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgCodeNode_do_Append(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) DmsgCodeNode_do_Append(((a0) == 0x10259790u ? 1u : (a0) == 0x10259797u ? 2u : (a0) == 0x1025979cu ? 3u : (a0) == 0x102597a4u ? 4u : (a0) == 0x102597acu ? 5u : (a0) == 0x102597b1u ? 6u : (a0) == 0x102597bbu ? 7u : (a0) == 0x102597c0u ? 8u : (a0) == 0x102597c6u ? 9u : (a0) == 0x102597c9u ? 10u : (a0) == 0x102597d0u ? 11u : (a0) == 0x102597d1u ? 12u : (a0) == 0x102597d7u ? 13u : 0u), (struct o_10259340_1 *)(uintptr_t)(a1), (struct o_10259780_2 *)(uintptr_t)(a2), (struct o_10259780_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100d54c0_v501 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
