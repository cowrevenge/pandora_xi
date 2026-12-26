/* ZoneMap_GetHitCount_wrapper_10179370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ZoneMap_GetHitCount_wrapper(struct o_10179370_0 *param_1, uint32_t in_eax, struct o_1016c150_0 **out_ecx, void *out_edx, struct o_1016c150_0 **out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_GetHitCount_wrapper(a0, a1, a2, a3, a4) ZoneMap_GetHitCount_wrapper((struct o_10179370_0 *)(uintptr_t)(a0), (a1), (struct o_1016c150_0 **)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (struct o_1016c150_0 **)(uintptr_t)(a4))
#endif
