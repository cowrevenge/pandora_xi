/* FsHistory_setString_101a1580 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsHistory_setString_101a1580(struct o_101a1580_0 *self, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, struct o_10002760_0 *arg_0x4, uintptr_t arg_0x8, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsHistory_setString_101a1580(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) FsHistory_setString_101a1580((struct o_101a1580_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10002760_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
#endif
