/* XiFileManager_XiFileManager_forward_a_101c4730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_XiFileManager_forward_a(struct o_101c4700_0 *self, uint32_t in_eax, uint32_t in_edx, struct x_menu_conf1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiFileManager_XiFileManager_forward_a((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2), (struct x_menu_conf1 *)(uintptr_t)(a4), (a5), (a6), (a7)))
#endif
