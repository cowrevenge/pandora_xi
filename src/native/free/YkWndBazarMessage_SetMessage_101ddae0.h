/* YkWndBazarMessage_SetMessage_101ddae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndBazarMessage_SetMessage(struct o_101ddae0_0 *self, struct o_10001e70_v187 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBazarMessage_SetMessage(a0, a1, a2, a3, a4, a5, a6, a7) YkWndBazarMessage_SetMessage((struct o_101ddae0_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
