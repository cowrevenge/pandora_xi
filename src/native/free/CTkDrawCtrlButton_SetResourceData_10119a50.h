/* CTkDrawCtrlButton_SetResourceData_10119a50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkDrawCtrlButton_SetResourceData(uintptr_t self, struct o_10119a50_1 *arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDrawCtrlButton_SetResourceData(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkDrawCtrlButton_SetResourceData((uintptr_t)(uintptr_t)(a0), (struct o_10119a50_1 *)(uintptr_t)(a1), (a2), (a3), (a4)))
#endif
