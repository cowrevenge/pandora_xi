/* XiFileManager_writeSaveDataFileNow_101c4960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiFileManager_writeSaveDataFileNow(uint32_t pnx_entry, struct o_101c4960_1 *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uint32_t in_edi, struct o_101ba220_v8 *in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_writeSaveDataFileNow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) XiFileManager_writeSaveDataFileNow(((a0) == 0x101c4983u ? 1u : 0u), (struct o_101c4960_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_101ba220_v8 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
#endif
