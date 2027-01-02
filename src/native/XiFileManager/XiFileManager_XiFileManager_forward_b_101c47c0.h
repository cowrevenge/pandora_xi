/* XiFileManager_XiFileManager_forward_b_101c47c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiFileManager_XiFileManager_forward_b(uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0xc, uint32_t arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_forward_b(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) XiFileManager_XiFileManager_forward_b((a0), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (a7)))
#endif
