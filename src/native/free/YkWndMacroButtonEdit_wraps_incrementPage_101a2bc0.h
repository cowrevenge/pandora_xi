/* YkWndMacroButtonEdit_wraps_incrementPage_101a2bc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMacroButtonEdit_wraps_incrementPage(struct o_101a2bc0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMacroButtonEdit_wraps_incrementPage(a0, a1, a2, a3) (XI_SP(a2) YkWndMacroButtonEdit_wraps_incrementPage((struct o_101a2bc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
