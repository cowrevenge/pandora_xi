/* item_list_row_reset_colors_101f4af0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t item_list_row_reset_colors(struct o_101f4af0_0 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_list_row_reset_colors(a0, a1) ((uint32_t)(uintptr_t)item_list_row_reset_colors((struct o_101f4af0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
