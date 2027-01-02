/* YkWndMapList_DisableEdit_101fbe40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMapList_DisableEdit(uint32_t pnx_entry, struct o_101fbe40_1 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_101fbe40_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapList_DisableEdit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) YkWndMapList_DisableEdit(((a0) == 0x101fbe5cu ? 1u : (a0) == 0x101fbe66u ? 2u : (a0) == 0x101fbe70u ? 3u : (a0) == 0x101fbe7fu ? 4u : (a0) == 0x101fbe86u ? 5u : (a0) == 0x101fbe94u ? 6u : (a0) == 0x101fbea8u ? 7u : (a0) == 0x101fbeb3u ? 8u : 0u), (struct o_101fbe40_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101fbe40_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
