/* TargetMenu_PackRecord3_10156540 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TargetMenu_PackRecord3(uintptr_t arg4, struct x_menu_conf1 *arg5, struct o_10156540_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_PackRecord3(a0, a1, a2, a3, a4, a5, a6) TargetMenu_PackRecord3((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct o_10156540_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
#endif
