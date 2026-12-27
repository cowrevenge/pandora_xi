/* CTkHandOver_SetItem_10139e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkHandOver_SetItem(struct o_10139e30_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkHandOver_SetItem(a0, a1, a2, a3, a4) CTkHandOver_SetItem((struct o_10139e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4))
#endif
