/* YkWndMapMain_LoadGroup_101f9070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndMapMain_LoadGroup(uintptr_t self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_LoadGroup(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndMapMain_LoadGroup((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
