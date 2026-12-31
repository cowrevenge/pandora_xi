/* XiAtelMess_list_remove_100c3290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelMess_list_remove(uint32_t pnx_entry, struct o_100c3290_1 *self, struct o_100c3290_2 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_list_remove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiAtelMess_list_remove(((a0) == 0x100c3297u ? 1u : (a0) == 0x100c329fu ? 2u : (a0) == 0x100c32a3u ? 3u : (a0) == 0x100c32aau ? 4u : (a0) == 0x100c32b3u ? 5u : (a0) == 0x100c32bau ? 6u : (a0) == 0x100c32d4u ? 7u : (a0) == 0x100c32edu ? 8u : 0u), (struct o_100c3290_1 *)(uintptr_t)(a1), (struct o_100c3290_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
