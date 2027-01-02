/* XiFileImpl_XiFileImpl_wait_file_exists_101c1150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiFileImpl_XiFileImpl_wait_file_exists(struct o_101bedd0_0 *self, uintptr_t arg1, uintptr_t in_df, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileImpl_XiFileImpl_wait_file_exists(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) XiFileImpl_XiFileImpl_wait_file_exists((struct o_101bedd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
#endif
