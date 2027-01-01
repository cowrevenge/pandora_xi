/* XiFileManager_isReadingSysFile_101c4a60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_isReadingSysFile(struct o_10029f50_0 *self, uint32_t in_eax, struct o_101c2d90_3 *in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_isReadingSysFile(a0, a1, a2, a3) (XI_SP(a3) XiFileManager_isReadingSysFile((struct o_10029f50_0 *)(uintptr_t)(a0), (a1), (struct o_101c2d90_3 *)(uintptr_t)(a2)))
#endif
