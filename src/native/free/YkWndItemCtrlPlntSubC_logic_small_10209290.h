/* YkWndItemCtrlPlntSubC_logic_small_10209290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndItemCtrlPlntSubC_logic_small(uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t edx, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlPlntSubC_logic_small(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndItemCtrlPlntSubC_logic_small((a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
