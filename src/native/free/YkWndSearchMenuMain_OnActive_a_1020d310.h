/* YkWndSearchMenuMain_OnActive_a_1020d310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndSearchMenuMain_OnActive_a(uint32_t in_eax, struct x_YkWndSearchList *in_edx, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchMenuMain_OnActive_a(a0, a1, a2, a3) YkWndSearchMenuMain_OnActive_a((a0), (struct x_YkWndSearchList *)(uintptr_t)(a1), (a3))
#endif
