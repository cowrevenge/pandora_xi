/* XiAtelBuff_fn_10092710_10092710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelBuff_fn_10092710(uint32_t pnx_entry, struct o_10092710_1 *self, uintptr_t in_eax, uintptr_t in_esi, struct o_10092710_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_fn_10092710(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) XiAtelBuff_fn_10092710(((a0) == 0x1009271fu ? 1u : (a0) == 0x10092729u ? 2u : (a0) == 0x1009273au ? 3u : (a0) == 0x1009275eu ? 4u : 0u), (struct o_10092710_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10092710_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
