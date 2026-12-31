/* XiFileManager_XiFileManager_free_request_101c58c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileManager_XiFileManager_free_request(void *self, struct o_10001e70_v183 *arg1, uint32_t arg2, struct o_10001e70_v183 *arg3, uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileManager_XiFileManager_free_request(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) XiFileManager_XiFileManager_free_request((void *)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (struct o_10001e70_v183 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
