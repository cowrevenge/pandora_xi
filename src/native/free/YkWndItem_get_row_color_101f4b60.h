/* YkWndItem_get_row_color_101f4b60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItem_get_row_color(struct o_101e0340_v308 *param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItem_get_row_color(a0, a1, a2) YkWndItem_get_row_color((struct o_101e0340_v308 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
