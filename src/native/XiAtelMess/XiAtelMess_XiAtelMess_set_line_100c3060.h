/* XiAtelMess_XiAtelMess_set_line_100c3060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelMess_XiAtelMess_set_line(struct o_100c3060_0 *param_1, uintptr_t param_2, uintptr_t param_3, struct o_100c3060_3 *param_4, uint32_t param_5, uintptr_t param_6, uint32_t param_7, uintptr_t param_8, uintptr_t param_9, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_XiAtelMess_set_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) XiAtelMess_XiAtelMess_set_line((struct o_100c3060_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100c3060_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
