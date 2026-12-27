/* CTkStringDlg_SetString_1014f780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkStringDlg_SetString(struct o_1014f780_0 *self, uintptr_t src, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkStringDlg_SetString(a0, a1, a2) CTkStringDlg_SetString((struct o_1014f780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
