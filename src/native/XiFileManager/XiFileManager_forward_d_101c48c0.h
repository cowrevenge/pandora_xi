/* XiFileManager_forward_d_101c48c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_forward_d(struct x_XiFileManager *self, uint32_t a1, uint32_t a2, uint32_t a3, uintptr_t a4, uint32_t a5, uint32_t a6, uintptr_t arg_0x18, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_forward_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) XiFileManager_forward_d((struct x_XiFileManager *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
