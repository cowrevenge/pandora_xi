/* XiFileManager_XiFileManager_forward_for_fs_selftest_g_101c4c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_g(struct x_XiFileManager *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_g(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiFileManager_XiFileManager_forward_for_fs_selftest_g((struct x_XiFileManager *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6)))
#endif
