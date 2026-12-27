/* ZoneMap_CreateVertexShaders_101792a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ZoneMap_CreateVertexShaders(struct o_101792a0_0 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_CreateVertexShaders(a0, a1, a2) (XI_SP(a1) ZoneMap_CreateVertexShaders((struct o_101792a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
