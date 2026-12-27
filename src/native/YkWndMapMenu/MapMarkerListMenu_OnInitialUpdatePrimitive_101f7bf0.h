/* MapMarkerListMenu_OnInitialUpdatePrimitive_101f7bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MapMarkerListMenu_OnInitialUpdatePrimitive(struct x_FsMainConfigMenu *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MapMarkerListMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a2) MapMarkerListMenu_OnInitialUpdatePrimitive((struct x_FsMainConfigMenu *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
