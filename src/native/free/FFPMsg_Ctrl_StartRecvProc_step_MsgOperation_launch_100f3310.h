/* FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch_100f3310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch(uint32_t pnx_entry, struct o_100f3310_1 *self, uintptr_t arg1, uint32_t arg2, struct o_100f27e0_2 *arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100f3310_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch(((a0) == 0x100f334bu ? 1u : (a0) == 0x100f3355u ? 2u : (a0) == 0x100f336bu ? 3u : (a0) == 0x100f3377u ? 4u : 0u), (struct o_100f3310_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_100f27e0_2 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100f3310_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
