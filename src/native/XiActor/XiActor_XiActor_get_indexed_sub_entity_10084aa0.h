/* XiActor_XiActor_get_indexed_sub_entity_10084aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_XiActor_get_indexed_sub_entity(struct o_1002c990_v205 *param_1, struct o_10084aa0_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_get_indexed_sub_entity(a0, a1, a2, a3) XiActor_XiActor_get_indexed_sub_entity((struct o_1002c990_v205 *)(uintptr_t)(a0), (struct o_10084aa0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
