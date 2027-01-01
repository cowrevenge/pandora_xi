/* YkWndMapMain_CheckMarker_101f8020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMapMain_CheckMarker(struct o_101f8020_0 *self, uintptr_t in_ebp, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_CheckMarker(a0, a1, a2) YkWndMapMain_CheckMarker((struct o_101f8020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
