/* XiFileImpl_fn_101bf8b0_101bf8b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileImpl_fn_101bf8b0(struct o_101bf8b0_0 *self, uintptr_t arg4, struct x_menu_conf1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileImpl_fn_101bf8b0(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a8) XiFileImpl_fn_101bf8b0((struct o_101bf8b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))))
#endif
