/* YkWndList_YkWndList_PrintHelp_101f6720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndList_YkWndList_PrintHelp(uint32_t pnx_entry, struct o_101f6720_1 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_101f6720_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndList_YkWndList_PrintHelp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndList_YkWndList_PrintHelp(((a0) == 0x101f672eu ? 1u : (a0) == 0x101f673du ? 2u : (a0) == 0x101f674bu ? 3u : (a0) == 0x101f674fu ? 4u : (a0) == 0x101f6757u ? 5u : (a0) == 0x101f6779u ? 6u : (a0) == 0x101f6780u ? 7u : (a0) == 0x101f6787u ? 8u : (a0) == 0x101f6799u ? 9u : (a0) == 0x101f67a1u ? 10u : (a0) == 0x101f67b0u ? 11u : 0u), (struct o_101f6720_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101f6720_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
