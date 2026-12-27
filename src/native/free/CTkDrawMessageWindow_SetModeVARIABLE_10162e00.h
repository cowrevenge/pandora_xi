/* CTkDrawMessageWindow_SetModeVARIABLE_10162e00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDrawMessageWindow_SetModeVARIABLE(struct o_10162e00_0 *self, uint32_t arg, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDrawMessageWindow_SetModeVARIABLE(a0, a1, a2, a3, a4) CTkDrawMessageWindow_SetModeVARIABLE((struct o_10162e00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
