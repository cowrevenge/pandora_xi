/* sqmdModel_GetItemName_10279ad0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10279ad0_v31 *sqmdModel_GetItemName(uint32_t pnx_entry, struct o_10279ad0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, struct o_10003710_v53 *in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdModel_GetItemName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)sqmdModel_GetItemName(((a0) == 0x10279ae1u ? 1u : (a0) == 0x10279aecu ? 2u : (a0) == 0x10279af1u ? 3u : (a0) == 0x10279afau ? 4u : (a0) == 0x10279affu ? 5u : (a0) == 0x10279b09u ? 6u : 0u), (struct o_10279ad0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10003710_v53 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
