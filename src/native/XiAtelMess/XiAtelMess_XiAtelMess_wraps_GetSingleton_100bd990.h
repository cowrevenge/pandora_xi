/* XiAtelMess_XiAtelMess_wraps_GetSingleton_100bd990 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelMess_XiAtelMess_wraps_GetSingleton(uint32_t arg, uint32_t eax, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_XiAtelMess_wraps_GetSingleton(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiAtelMess_XiAtelMess_wraps_GetSingleton((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
