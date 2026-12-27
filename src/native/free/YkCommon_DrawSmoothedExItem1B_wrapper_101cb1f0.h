/* YkCommon_DrawSmoothedExItem1B_wrapper_101cb1f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkCommon_DrawSmoothedExItem1B_wrapper(struct x_menu_conf1 *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkCommon_DrawSmoothedExItem1B_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkCommon_DrawSmoothedExItem1B_wrapper((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
