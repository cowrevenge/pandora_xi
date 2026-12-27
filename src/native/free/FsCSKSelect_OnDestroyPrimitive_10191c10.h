/* FsCSKSelect_OnDestroyPrimitive_10191c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCSKSelect_OnDestroyPrimitive(struct o_1000f790_v123 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCSKSelect_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsCSKSelect_OnDestroyPrimitive((struct o_1000f790_v123 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
