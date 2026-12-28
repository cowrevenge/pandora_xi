/* FsFileThreadManager_init_1019f740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsFileThreadManager_init(uint32_t pnx_entry, struct o_1019f740_1 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1019f740_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsFileThreadManager_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) FsFileThreadManager_init(((a0) == 0x1019f74au ? 1u : (a0) == 0x1019f751u ? 2u : (a0) == 0x1019f75du ? 3u : (a0) == 0x1019f75fu ? 4u : (a0) == 0x1019f761u ? 5u : (a0) == 0x1019f76bu ? 6u : (a0) == 0x1019f772u ? 7u : (a0) == 0x1019f782u ? 8u : (a0) == 0x1019f784u ? 9u : (a0) == 0x1019f786u ? 10u : (a0) == 0x1019f790u ? 11u : (a0) == 0x1019f794u ? 12u : (a0) == 0x1019f79eu ? 13u : (a0) == 0x1019f7a6u ? 14u : (a0) == 0x1019f7b7u ? 15u : 0u), (struct o_1019f740_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1019f740_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
