/* YkWndMapList_ListEditCallBack_101fd1f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMapList_ListEditCallBack(struct o_101fd1f0_0 *self, uintptr_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapList_ListEditCallBack(a0, a1, a2, a3) (XI_SP(a3) YkWndMapList_ListEditCallBack((struct o_101fd1f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
#endif
