/* MapMenu_OnDestroyPrimitive_101fbb10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MapMenu_OnDestroyPrimitive(uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MapMenu_OnDestroyPrimitive(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) MapMenu_OnDestroyPrimitive((a0), (uintptr_t *)(uintptr_t)(a2))))
#endif
