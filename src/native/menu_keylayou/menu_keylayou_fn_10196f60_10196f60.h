/* menu_keylayou_fn_10196f60_10196f60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_keylayou_fn_10196f60(struct o_10196f60_0 *param_1, uintptr_t param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_keylayou_fn_10196f60(a0, a1, a2) menu_keylayou_fn_10196f60((struct o_10196f60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
#endif
