/* YkWndClinkList_dtor_101e4c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndClinkList_dtor(struct o_101d11c0_v829 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndClinkList_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndClinkList_dtor((struct o_101d11c0_v829 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
