/* gcHnCreateProc_100eef80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcHnCreateProc(uint32_t pnx_entry, struct o_100da750_v902 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcHnCreateProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) gcHnCreateProc(((a0) == 0x100eef8cu ? 1u : (a0) == 0x100eef8fu ? 2u : (a0) == 0x100eef96u ? 3u : (a0) == 0x100eef9du ? 4u : (a0) == 0x100eefb5u ? 5u : (a0) == 0x100eefb7u ? 6u : (a0) == 0x100eefc8u ? 7u : (a0) == 0x100ef00au ? 8u : (a0) == 0x100ef015u ? 9u : (a0) == 0x100ef017u ? 10u : 0u), (struct o_100da750_v902 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
