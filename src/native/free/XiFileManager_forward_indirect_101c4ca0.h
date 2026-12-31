/* XiFileManager_forward_indirect_101c4ca0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_forward_indirect(struct o_101c4710_0 *self, struct x_menu_conf1 *arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_forward_indirect(a0, a1, a2, a3, a4) (XI_SP(a4) XiFileManager_forward_indirect((struct o_101c4710_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3)))
#endif
