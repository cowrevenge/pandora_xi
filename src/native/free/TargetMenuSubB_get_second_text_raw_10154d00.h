/* TargetMenuSubB_get_second_text_raw_10154d00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenuSubB_get_second_text_raw(uint32_t pnx_entry, struct o_10154d00_1 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenuSubB_get_second_text_raw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) TargetMenuSubB_get_second_text_raw(((a0) == 0x10154d07u ? 1u : (a0) == 0x10154d0cu ? 2u : (a0) == 0x10154d29u ? 3u : 0u), (struct o_10154d00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
