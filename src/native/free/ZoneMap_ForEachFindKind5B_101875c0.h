/* ZoneMap_ForEachFindKind5B_101875c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ZoneMap_ForEachFindKind5B(struct o_101875c0_0 *self, struct o_100030c0_v14 *in_esi, uintptr_t node, uintptr_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_ForEachFindKind5B(a0, a1, a2, a3, a4, a5) (XI_SP(a4) ZoneMap_ForEachFindKind5B((struct o_101875c0_0 *)(uintptr_t)(a0), (struct o_100030c0_v14 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
