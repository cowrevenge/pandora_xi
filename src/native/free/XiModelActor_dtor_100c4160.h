/* XiModelActor_dtor_100c4160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiModelActor_dtor(struct o_100c4160_0 *self, uintptr_t in_edi, uintptr_t in_edx, struct o_100c4160_3 *in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiModelActor_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) XiModelActor_dtor((struct o_100c4160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100c4160_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))
#endif
