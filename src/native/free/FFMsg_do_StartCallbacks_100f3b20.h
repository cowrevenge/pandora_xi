/* FFMsg_do_StartCallbacks_100f3b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFMsg_do_StartCallbacks(struct o_100f3b20_0 *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, uint32_t arg2, struct o_1000da80_t3 *arg3, uintptr_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_do_StartCallbacks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a11) FFMsg_do_StartCallbacks((struct o_100f3b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_1000da80_t3 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10))))
#endif
