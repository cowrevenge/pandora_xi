/* CTkTrade_ShowInvalidTargetMessage_10152100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkTrade_ShowInvalidTargetMessage(uint32_t pnx_entry, uint32_t *arg1, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTrade_ShowInvalidTargetMessage(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) CTkTrade_ShowInvalidTargetMessage(((a0) == 0x10152111u ? 1u : (a0) == 0x1015211bu ? 2u : (a0) == 0x10152129u ? 3u : (a0) == 0x1015212du ? 4u : (a0) == 0x10152139u ? 5u : (a0) == 0x1015213du ? 6u : (a0) == 0x10152148u ? 7u : 0u), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6)))
#endif
