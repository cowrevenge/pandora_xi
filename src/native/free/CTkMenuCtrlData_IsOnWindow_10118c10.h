/* CTkMenuCtrlData_IsOnWindow_10118c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuCtrlData_IsOnWindow(struct o_10118c10_0 *self, struct o_10056160_v50 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuCtrlData_IsOnWindow(a0, a1) ((uint32_t)(uintptr_t)CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)(uintptr_t)(a0), (struct o_10056160_v50 *)(uintptr_t)(a1)))
#endif
