/* EventTimerMenu_open_1012c500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void EventTimerMenu_open(struct o_1012c500_0 *self, uint32_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define EventTimerMenu_open(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) EventTimerMenu_open((struct o_1012c500_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7)))
#endif
