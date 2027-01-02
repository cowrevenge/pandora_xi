/* fn_10312980_10312980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_10312980(struct x_menu_conf1 *arg1, void *arg2, uintptr_t arg3, uintptr_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10312980(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fn_10312980((struct x_menu_conf1 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
