/* YkWndItemCtrlEquip_select_slot_for_item_101316a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItemCtrlEquip_select_slot_for_item(uintptr_t self, uintptr_t arg1, struct o_101306f0_t32 *arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlEquip_select_slot_for_item(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) YkWndItemCtrlEquip_select_slot_for_item((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101306f0_t32 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
