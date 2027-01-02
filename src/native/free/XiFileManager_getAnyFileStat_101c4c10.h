/* XiFileManager_getAnyFileStat_101c4c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileManager_getAnyFileStat(struct o_101c4c10_0 *self, struct x_menu_conf1 *arg_0x4, uint32_t arg_0x8, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_getAnyFileStat(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiFileManager_getAnyFileStat((struct o_101c4c10_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3)))
#endif
