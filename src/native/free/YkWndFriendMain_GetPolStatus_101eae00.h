/* YkWndFriendMain_GetPolStatus_101eae00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndFriendMain_GetPolStatus(struct o_101eae00_0 *self, struct o_101d89c0_0 *arg1, struct o_1000ad70_v9 *arg2, struct o_100af7e0_2 *arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndFriendMain_GetPolStatus(a0, a1, a2, a3, a4) YkWndFriendMain_GetPolStatus((struct o_101eae00_0 *)(uintptr_t)(a0), (struct o_101d89c0_0 *)(uintptr_t)(a1), (struct o_1000ad70_v9 *)(uintptr_t)(a2), (struct o_100af7e0_2 *)(uintptr_t)(a3))
#endif
