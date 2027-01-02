/* XiFileManager_XiFileManager_forward_f_101c49c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileManager_XiFileManager_forward_f(struct o_101c4700_0 *self, struct x_menu_conf1 *a1, uint32_t a2, uint32_t a3, uintptr_t a4, uint32_t ecx, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_f(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) XiFileManager_XiFileManager_forward_f((struct o_101c4700_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
#endif
