/* MeshResourceMng_ResolveTree_shared_step_a_100711d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MeshResourceMng_ResolveTree_shared_step_a(uint32_t *self, struct o_10028cd0_v254 *arg);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MeshResourceMng_ResolveTree_shared_step_a(a0, a1) MeshResourceMng_ResolveTree_shared_step_a((uint32_t *)(uintptr_t)(a0), (struct o_10028cd0_v254 *)(uintptr_t)(a1))
#endif
