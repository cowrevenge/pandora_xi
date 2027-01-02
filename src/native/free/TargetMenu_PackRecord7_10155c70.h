/* TargetMenu_PackRecord7_10155c70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TargetMenu_PackRecord7(uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg7, uint32_t arg8, struct x_menu_conf1 *arg9, struct o_10155bd0_5 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_PackRecord7(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) TargetMenu_PackRecord7((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (struct o_10155bd0_5 *)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10))
#endif
