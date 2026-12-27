/* GNString_decode_copy_10109e50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t GNString_decode_copy(struct o_10109e50_0 *self, void *arg1, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GNString_decode_copy(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) GNString_decode_copy((struct o_10109e50_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
