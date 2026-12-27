/* YkWndItemCtrlUse_get_row_item_index_101f0d00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItemCtrlUse_get_row_item_index(struct o_101f0d00_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlUse_get_row_item_index(a0, a1) YkWndItemCtrlUse_get_row_item_index((struct o_101f0d00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
