/* FsHistory_do_GetCharLength_1018fdf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsHistory_do_GetCharLength(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsHistory_do_GetCharLength(a0, a1, a2, a3, a4, a5, a6, a7) FsHistory_do_GetCharLength((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
#endif
