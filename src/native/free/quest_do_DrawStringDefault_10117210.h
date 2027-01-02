/* quest_do_DrawStringDefault_10117210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t quest_do_DrawStringDefault(uint32_t pnx_entry, struct o_101170f0_0 *self, uintptr_t arg4, uint32_t arg1, uintptr_t arg2, struct o_10117210_5 *arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, struct o_101170f0_0 *machine_esi, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define quest_do_DrawStringDefault(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) quest_do_DrawStringDefault(((a0) == 0x1011721eu ? 1u : (a0) == 0x1011723au ? 2u : 0u), (struct o_101170f0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10117210_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101170f0_0 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
