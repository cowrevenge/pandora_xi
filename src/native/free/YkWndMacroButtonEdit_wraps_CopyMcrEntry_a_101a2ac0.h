/* YkWndMacroButtonEdit_wraps_CopyMcrEntry_a_101a2ac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMacroButtonEdit_wraps_CopyMcrEntry_a(struct o_101a2ac0_0 *self, uintptr_t arg1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMacroButtonEdit_wraps_CopyMcrEntry_a(a0, a1, a2, a3) YkWndMacroButtonEdit_wraps_CopyMcrEntry_a((struct o_101a2ac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
#endif
