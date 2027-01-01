/* CMoD3mLightmapElem_pop_world_matrix_1006a450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoD3mLightmapElem_pop_world_matrix(struct o_1006a450_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoD3mLightmapElem_pop_world_matrix(a0, a1, a2) CMoD3mLightmapElem_pop_world_matrix((struct o_1006a450_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
