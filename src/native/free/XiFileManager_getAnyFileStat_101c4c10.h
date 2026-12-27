/* XiFileManager_getAnyFileStat_101c4c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileManager_getAnyFileStat(struct o_1000f790_v127 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_getAnyFileStat(a0) ((uint32_t)(uintptr_t)XiFileManager_getAnyFileStat((struct o_1000f790_v127 *)(uintptr_t)(a0)))
#endif
