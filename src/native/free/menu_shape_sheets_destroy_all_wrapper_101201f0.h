/* menu_shape_sheets_destroy_all_wrapper_101201f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_shape_sheets_destroy_all_wrapper(struct o_101201a0_0 *self, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_shape_sheets_destroy_all_wrapper(a0, a1, a2, a3) (XI_SP(a2) menu_shape_sheets_destroy_all_wrapper((struct o_101201a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
