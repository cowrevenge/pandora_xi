/* XiFileManager_fileSystemUninit_101c4680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_fileSystemUninit(struct o_1015bc40_v133 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_fileSystemUninit(a0, a1) (XI_SP(a1) XiFileManager_fileSystemUninit((struct o_1015bc40_v133 *)(uintptr_t)(a0)))
#endif
