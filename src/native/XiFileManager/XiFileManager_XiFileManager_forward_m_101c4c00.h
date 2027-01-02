/* XiFileManager_XiFileManager_forward_m_101c4c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileManager_XiFileManager_forward_m(struct o_101c4700_0 *self, uint32_t arg0, uint32_t arg1, uint32_t ecx, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_m(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) XiFileManager_XiFileManager_forward_m((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5))))
#endif
