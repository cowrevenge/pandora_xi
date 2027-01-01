/* XiFileManager_XiFileManager_forward_for_fs_selftest_c_101c4880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_c(struct o_101c4840_0 *self, uintptr_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uintptr_t a6, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_c(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) XiFileManager_XiFileManager_forward_for_fs_selftest_c((struct o_101c4840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8)))
#endif
