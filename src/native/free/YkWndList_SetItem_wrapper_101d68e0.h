/* YkWndList_SetItem_wrapper_101d68e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndList_SetItem_wrapper(struct o_101d68e0_0 *self, uintptr_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndList_SetItem_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndList_SetItem_wrapper((struct o_101d68e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
