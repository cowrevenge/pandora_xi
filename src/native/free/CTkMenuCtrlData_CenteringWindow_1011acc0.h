/* CTkMenuCtrlData_CenteringWindow_1011acc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuCtrlData_CenteringWindow(struct o_1011acc0_0 *self, uint32_t in_edi, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuCtrlData_CenteringWindow(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMenuCtrlData_CenteringWindow((struct o_1011acc0_0 *)(uintptr_t)(a0), (a1), (a2))))
#endif
