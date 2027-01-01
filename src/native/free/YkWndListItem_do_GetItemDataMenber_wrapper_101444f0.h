/* YkWndListItem_do_GetItemDataMenber_wrapper_101444f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndListItem_do_GetItemDataMenber_wrapper(void *self, struct o_10040220_v766 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndListItem_do_GetItemDataMenber_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndListItem_do_GetItemDataMenber_wrapper((void *)(uintptr_t)(a0), (struct o_10040220_v766 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
