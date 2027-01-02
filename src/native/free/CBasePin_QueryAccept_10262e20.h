/* CBasePin_QueryAccept_10262e20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBasePin_QueryAccept(struct o_10005a40_v6463 **arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBasePin_QueryAccept(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CBasePin_QueryAccept((struct o_10005a40_v6463 **)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
