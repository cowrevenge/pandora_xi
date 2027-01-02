/* YmResourceFile_fn_10074180_10074180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmResourceFile_fn_10074180(uint32_t pnx_entry, struct o_10074180_1 *self, struct o_10005a40_v6146 *arg1, uintptr_t in_eax, struct o_10074180_1 *in_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResourceFile_fn_10074180(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YmResourceFile_fn_10074180(((a0) == 0x10074188u ? 1u : (a0) == 0x1007418cu ? 2u : (a0) == 0x1007418eu ? 3u : (a0) == 0x10074196u ? 4u : (a0) == 0x1007419au ? 5u : (a0) == 0x1007419eu ? 6u : (a0) == 0x100741a0u ? 7u : (a0) == 0x100741aau ? 8u : (a0) == 0x100741aeu ? 9u : (a0) == 0x100741c5u ? 10u : (a0) == 0x100741cfu ? 11u : 0u), (struct o_10074180_1 *)(uintptr_t)(a1), (struct o_10005a40_v6146 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10074180_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
