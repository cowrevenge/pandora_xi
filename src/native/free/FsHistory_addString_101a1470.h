/* FsHistory_addString_101a1470 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsHistory_addString(struct o_101a1470_0 *self, struct x_XiDateTime *arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsHistory_addString(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) FsHistory_addString((struct o_101a1470_0 *)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
#endif
