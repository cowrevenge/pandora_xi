/* CIwTopMenu_OnInitialUpdatePrimitive_102450e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CIwTopMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_102450e0_1 *self, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwTopMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CIwTopMenu_OnInitialUpdatePrimitive(((a0) == 0x102450f9u ? 1u : (a0) == 0x10245118u ? 2u : 0u), (struct o_102450e0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
