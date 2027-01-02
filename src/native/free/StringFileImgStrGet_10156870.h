/* StringFileImgStrGet_10156870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StringFileImgStrGet(uint32_t arg4, uintptr_t arg5, struct x_menu_conf1 *arg6, uint32_t arg8, uint32_t arg9, struct x_menu_conf1 *arg10, struct o_10156870_6 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StringFileImgStrGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) StringFileImgStrGet((a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (struct o_10156870_6 *)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10))
#endif
