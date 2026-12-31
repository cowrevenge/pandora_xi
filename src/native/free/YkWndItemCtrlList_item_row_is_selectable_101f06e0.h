/* YkWndItemCtrlList_item_row_is_selectable_101f06e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndItemCtrlList_item_row_is_selectable(struct o_101f06e0_0 *arg1, struct o_101f06e0_1 *arg2, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlList_item_row_is_selectable(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) YkWndItemCtrlList_item_row_is_selectable((struct o_101f06e0_0 *)(uintptr_t)(a0), (struct o_101f06e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
