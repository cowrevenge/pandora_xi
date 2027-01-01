/* XiFileManager_XiFileManager_forward_for_fs_selftest_d_101c49d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_d(struct o_101c4700_0 *self, uintptr_t arg0, uintptr_t arg1, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_d(a0, a1, a2, a3, a4) (XI_SP(a3) XiFileManager_XiFileManager_forward_for_fs_selftest_d((struct o_101c4700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4)))
#endif
