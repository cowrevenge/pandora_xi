/* YkWndList_YkWndList_DestroyMenu_101e2c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndList_YkWndList_DestroyMenu(struct o_1000f790_v123 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndList_YkWndList_DestroyMenu(a0, a1, a2) (XI_SP(a1) YkWndList_YkWndList_DestroyMenu((struct o_1000f790_v123 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
