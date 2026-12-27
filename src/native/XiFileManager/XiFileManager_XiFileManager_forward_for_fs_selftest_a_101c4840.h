/* XiFileManager_XiFileManager_forward_for_fs_selftest_a_101c4840 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_a(struct o_101c4700_0 *self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) XiFileManager_XiFileManager_forward_for_fs_selftest_a((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6)))
#endif
