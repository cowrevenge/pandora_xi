/* XiFileManager_forward_for_fs_selftest_b_101c4860 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_forward_for_fs_selftest_b(struct o_101c4840_0 *self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uintptr_t a5, uint32_t arg_0x18, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_forward_for_fs_selftest_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) XiFileManager_forward_for_fs_selftest_b((struct o_101c4840_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9)))
#endif
