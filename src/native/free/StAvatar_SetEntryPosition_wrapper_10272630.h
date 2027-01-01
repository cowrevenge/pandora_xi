/* StAvatar_SetEntryPosition_wrapper_10272630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StAvatar_SetEntryPosition_wrapper(struct o_102725c0_1 *param, uint32_t eax, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi, uint32_t in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_SetEntryPosition_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) StAvatar_SetEntryPosition_wrapper((struct o_102725c0_1 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (a13)))
#endif
