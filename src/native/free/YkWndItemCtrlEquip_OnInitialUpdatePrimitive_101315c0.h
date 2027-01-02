/* YkWndItemCtrlEquip_OnInitialUpdatePrimitive_101315c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndItemCtrlEquip_OnInitialUpdatePrimitive(struct o_101315c0_0 *self, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlEquip_OnInitialUpdatePrimitive(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndItemCtrlEquip_OnInitialUpdatePrimitive((struct o_101315c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
