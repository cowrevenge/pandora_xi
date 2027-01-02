/* KO_KO_empty_vslot1_10178d40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KO_KO_empty_vslot1(struct o_10178d40_0 *self, struct o_10005a40_v6146 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_KO_empty_vslot1(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) KO_KO_empty_vslot1((struct o_10178d40_0 *)(uintptr_t)(a0), (struct o_10005a40_v6146 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
