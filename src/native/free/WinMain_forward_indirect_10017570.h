/* WinMain_forward_indirect_10017570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void WinMain_forward_indirect(struct o_10017570_0 *self, uintptr_t edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define WinMain_forward_indirect(a0, a1, a2) (XI_SP(a2) WinMain_forward_indirect((struct o_10017570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
