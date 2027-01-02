/* XiFileManager_writeSaveDataFileNow_101c4960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileManager_writeSaveDataFileNow(uint32_t pnx_entry, struct o_101c4960_1 *self, uint32_t arg4, uintptr_t arg5, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_writeSaveDataFileNow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a11) XiFileManager_writeSaveDataFileNow(((a0) == 0x101c4983u ? 1u : 0u), (struct o_101c4960_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
