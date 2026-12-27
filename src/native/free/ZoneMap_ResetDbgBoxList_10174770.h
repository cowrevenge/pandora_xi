/* ZoneMap_ResetDbgBoxList_10174770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ZoneMap_ResetDbgBoxList(struct o_10174770_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_ResetDbgBoxList(a0, a1) ZoneMap_ResetDbgBoxList((struct o_10174770_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
