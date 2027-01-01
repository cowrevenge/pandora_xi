/* XiFileManager_readSysFile_101c4710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_readSysFile(struct o_101c4710_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_readSysFile(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiFileManager_readSysFile((struct o_101c4710_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7)))
#endif
