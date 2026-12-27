/* FsChatFilterConfigMenu_OnDestroyPrimitive_1019a900 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsChatFilterConfigMenu_OnDestroyPrimitive(struct o_1019a900_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsChatFilterConfigMenu_OnDestroyPrimitive(a0, a1, a2, a3, a4) FsChatFilterConfigMenu_OnDestroyPrimitive((struct o_1019a900_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (a4))
#endif
