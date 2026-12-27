/* YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_101fe890 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndTrackMenu_reset_list_step_item_list_row_reset_colors(struct o_101fe650_1 *self, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndTrackMenu_reset_list_step_item_list_row_reset_colors(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors((struct o_101fe650_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
