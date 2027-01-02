/* XiFileImpl__updateUserDirTimestamp_thunk_thunk_101c4ce0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileImpl__updateUserDirTimestamp_thunk_thunk(struct o_1015bc40_v133 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileImpl__updateUserDirTimestamp_thunk_thunk(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) XiFileImpl__updateUserDirTimestamp_thunk_thunk((struct o_1015bc40_v133 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4))))
#endif
