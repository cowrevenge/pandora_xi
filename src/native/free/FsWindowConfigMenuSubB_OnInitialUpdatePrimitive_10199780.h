/* FsWindowConfigMenuSubB_OnInitialUpdatePrimitive_10199780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsWindowConfigMenuSubB_OnInitialUpdatePrimitive(struct o_10199780_0 *param_1, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsWindowConfigMenuSubB_OnInitialUpdatePrimitive(a0, a1, a2, a3) (XI_SP(a2) FsWindowConfigMenuSubB_OnInitialUpdatePrimitive((struct o_10199780_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
