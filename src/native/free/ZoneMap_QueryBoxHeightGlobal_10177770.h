/* ZoneMap_QueryBoxHeightGlobal_10177770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ZoneMap_QueryBoxHeightGlobal(struct x_XiDateTime *arg4, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_QueryBoxHeightGlobal(a0, a1, a2, a3, a4, a5) (XI_SP(a5) ZoneMap_QueryBoxHeightGlobal((struct x_XiDateTime *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4)))
#endif
