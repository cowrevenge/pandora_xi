/* CTkItemInfo_draw_name_row_1013d1f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkItemInfo_draw_name_row(struct o_1013d1f0_0 *self, uint32_t arg1, uintptr_t arg_0x8, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemInfo_draw_name_row(a0, a1, a2, a3, a4) (XI_SP(a2) CTkItemInfo_draw_name_row((struct o_1013d1f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
