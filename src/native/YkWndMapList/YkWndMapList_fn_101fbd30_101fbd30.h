/* YkWndMapList_fn_101fbd30_101fbd30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMapList_fn_101fbd30(struct o_101fbd30_0 *self, struct o_100013c0_t3 *arg1, struct o_10004ed0_0 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapList_fn_101fbd30(a0, a1, a2, a3) (XI_SP(a3) YkWndMapList_fn_101fbd30((struct o_101fbd30_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2)))
#endif
