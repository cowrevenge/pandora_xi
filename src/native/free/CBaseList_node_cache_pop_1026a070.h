/* CBaseList_node_cache_pop_1026a070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseList_node_cache_pop(struct o_1026a070_0 *self, struct o_1026a070_1 *arg1, struct o_10269ff0_0 *arg2, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseList_node_cache_pop(a0, a1, a2, a3, a4) CBaseList_node_cache_pop((struct o_1026a070_0 *)(uintptr_t)(a0), (struct o_1026a070_1 *)(uintptr_t)(a1), (struct o_10269ff0_0 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
