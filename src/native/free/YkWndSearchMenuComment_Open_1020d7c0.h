/* YkWndSearchMenuComment_Open_1020d7c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndSearchMenuComment_Open(struct o_1007ffa0_v195 *self, uint32_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchMenuComment_Open(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) YkWndSearchMenuComment_Open((struct o_1007ffa0_v195 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5)))
#endif
