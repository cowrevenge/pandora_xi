/* CBaseInputPin_dtor_10263390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseInputPin_dtor(struct o_10263390_0 *self, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseInputPin_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CBaseInputPin_dtor((struct o_10263390_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
