/* XiFileImpl__updateUserDirTimestamp_thunk_thunk_101c4ce0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileImpl__updateUserDirTimestamp_thunk_thunk(struct o_1000be50_v51 *self, uint32_t in_eax, struct o_101c2d90_0 *in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileImpl__updateUserDirTimestamp_thunk_thunk(a0, a1, a2, a3) (XI_SP(a3) XiFileImpl__updateUserDirTimestamp_thunk_thunk((struct o_1000be50_v51 *)(uintptr_t)(a0), (a1), (struct o_101c2d90_0 *)(uintptr_t)(a2)))
#endif
