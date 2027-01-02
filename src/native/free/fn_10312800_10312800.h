/* fn_10312800_10312800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_10312800(struct x_menu_conf1 *arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t *out_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10312800(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fn_10312800((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
