/* YkWndPartySubA_OnInitialUpdatePrimitive_10205570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndPartySubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_10205570_1 *self, uintptr_t in_esi, struct o_10205570_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndPartySubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) YkWndPartySubA_OnInitialUpdatePrimitive(((a0) == 0x102055a2u ? 1u : (a0) == 0x102055b4u ? 2u : (a0) == 0x102055c8u ? 3u : (a0) == 0x102055dau ? 4u : (a0) == 0x102055e2u ? 5u : (a0) == 0x102055f9u ? 6u : (a0) == 0x10205612u ? 7u : (a0) == 0x10205621u ? 8u : (a0) == 0x1020563bu ? 9u : 0u), (struct o_10205570_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10205570_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
