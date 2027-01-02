/* MeshResourceMng_ResolveTree_shared_step_100711e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MeshResourceMng_ResolveTree_shared_step(struct o_1000be50_v51 *self, struct o_10028850_v123 *arg, uintptr_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MeshResourceMng_ResolveTree_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MeshResourceMng_ResolveTree_shared_step((struct o_1000be50_v51 *)(uintptr_t)(a0), (struct o_10028850_v123 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
