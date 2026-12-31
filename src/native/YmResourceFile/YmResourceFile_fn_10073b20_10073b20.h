/* YmResourceFile_fn_10073b20_10073b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmResourceFile_fn_10073b20(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResourceFile_fn_10073b20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) YmResourceFile_fn_10073b20(((a0) == 0x10073b32u ? 1u : (a0) == 0x10073b3cu ? 2u : (a0) == 0x10073b49u ? 3u : (a0) == 0x10073b50u ? 4u : (a0) == 0x10073b54u ? 5u : (a0) == 0x10073b56u ? 6u : (a0) == 0x10073b5au ? 7u : (a0) == 0x10073b5bu ? 8u : (a0) == 0x10073b62u ? 9u : (a0) == 0x10073b66u ? 10u : (a0) == 0x10073b68u ? 11u : (a0) == 0x10073b73u ? 12u : (a0) == 0x10073b74u ? 13u : (a0) == 0x10073b76u ? 14u : (a0) == 0x10073b7bu ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
