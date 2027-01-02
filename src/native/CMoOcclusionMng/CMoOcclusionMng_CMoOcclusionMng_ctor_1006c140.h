/* CMoOcclusionMng_CMoOcclusionMng_ctor_1006c140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoOcclusionMng_CMoOcclusionMng_ctor(struct o_1006c140_0 *self, uintptr_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoOcclusionMng_CMoOcclusionMng_ctor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CMoOcclusionMng_CMoOcclusionMng_ctor((struct o_1006c140_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
