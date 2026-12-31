/* YkWndMacroButtonEdit_do_incrementPage_wrapper_101a6ad0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMacroButtonEdit_do_incrementPage_wrapper(uintptr_t arg1, uint32_t arg2, uint32_t eax, uint32_t ecx, uint32_t old_eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMacroButtonEdit_do_incrementPage_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) YkWndMacroButtonEdit_do_incrementPage_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
