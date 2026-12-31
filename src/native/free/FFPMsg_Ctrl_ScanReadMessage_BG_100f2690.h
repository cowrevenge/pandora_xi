/* FFPMsg_Ctrl_ScanReadMessage_BG_100f2690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFPMsg_Ctrl_ScanReadMessage_BG(struct o_100f2690_0 *self, uintptr_t arg4, struct o_100647c0_v8 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFPMsg_Ctrl_ScanReadMessage_BG(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) FFPMsg_Ctrl_ScanReadMessage_BG((struct o_100f2690_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100647c0_v8 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
#endif
