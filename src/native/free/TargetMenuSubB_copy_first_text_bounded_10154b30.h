/* TargetMenuSubB_copy_first_text_bounded_10154b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TargetMenuSubB_copy_first_text_bounded(struct o_10154b30_0 *self, uintptr_t arg4, struct o_10154b30_2 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenuSubB_copy_first_text_bounded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) TargetMenuSubB_copy_first_text_bounded((struct o_10154b30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10154b30_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10)))
#endif
