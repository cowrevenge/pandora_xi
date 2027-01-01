/* XiEvent_CodeMusicControl_100b6e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeMusicControl(uint32_t pnx_entry, struct o_100afee0_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_100afee0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeMusicControl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) XiEvent_CodeMusicControl(((a0) == 0x100b6e52u ? 1u : (a0) == 0x100b6e57u ? 2u : (a0) == 0x100b6e62u ? 3u : (a0) == 0x100b6e71u ? 4u : (a0) == 0x100b6e76u ? 5u : (a0) == 0x100b6e9au ? 6u : (a0) == 0x100b6ea5u ? 7u : (a0) == 0x100b6eaau ? 8u : (a0) == 0x100b6ed4u ? 9u : (a0) == 0x100b6ed9u ? 10u : (a0) == 0x100b6ee2u ? 11u : (a0) == 0x100b6eedu ? 12u : (a0) == 0x100b6f14u ? 13u : (a0) == 0x100b6f20u ? 14u : (a0) == 0x100b6f28u ? 15u : (a0) == 0x100b6f3cu ? 16u : (a0) == 0x100b6f46u ? 17u : (a0) == 0x100b6f59u ? 18u : (a0) == 0x100b6f5du ? 19u : (a0) == 0x100b6f66u ? 20u : (a0) == 0x100b6f6eu ? 21u : 0u), (struct o_100afee0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100afee0_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
