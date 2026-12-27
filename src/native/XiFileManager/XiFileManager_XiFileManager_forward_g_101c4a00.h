/* XiFileManager_XiFileManager_forward_g_101c4a00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_XiFileManager_forward_g(struct o_101c4a00_0 *self, uint32_t in_eax, struct o_101c49c0_v0 *in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_g(a0, a1, a2, a3) (XI_SP(a3) XiFileManager_XiFileManager_forward_g((struct o_101c4a00_0 *)(uintptr_t)(a0), (a1), (struct o_101c49c0_v0 *)(uintptr_t)(a2)))
#endif
