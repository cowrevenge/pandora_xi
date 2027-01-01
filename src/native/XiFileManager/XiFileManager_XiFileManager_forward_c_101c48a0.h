/* XiFileManager_XiFileManager_forward_c_101c48a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_XiFileManager_forward_c(struct o_101c4840_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) XiFileManager_XiFileManager_forward_c((struct o_101c4840_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9)))
#endif
