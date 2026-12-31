/* YkWndMacroButtonEdit_do_incrementPage_a_wrapper_101a6af0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMacroButtonEdit_do_incrementPage_a_wrapper(uint32_t flag_byte, uintptr_t arg0, uint32_t edx, uint32_t entry_eax, uint32_t entry_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMacroButtonEdit_do_incrementPage_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) YkWndMacroButtonEdit_do_incrementPage_a_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
