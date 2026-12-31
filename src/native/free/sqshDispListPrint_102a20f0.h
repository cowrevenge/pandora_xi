/* sqshDispListPrint_102a20f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqshDispListPrint(uint32_t pnx_entry, void *self, struct o_10146c60_v20 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshDispListPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) sqshDispListPrint(((a0) == 0x102a20fcu ? 1u : (a0) == 0x102a210bu ? 2u : (a0) == 0x102a2117u ? 3u : (a0) == 0x102a211eu ? 4u : (a0) == 0x102a212bu ? 5u : (a0) == 0x102a2131u ? 6u : (a0) == 0x102a213fu ? 7u : (a0) == 0x102a2142u ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_10146c60_v20 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
