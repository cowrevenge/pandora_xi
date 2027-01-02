/* ZoneRectHitCk2_thunk_10181520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ZoneRectHitCk2_thunk(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_10054f80_0 *arg_0x4, struct o_10054f80_0 *arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneRectHitCk2_thunk(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) ZoneRectHitCk2_thunk((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_10054f80_0 *)(uintptr_t)(a4), (struct o_10054f80_0 *)(uintptr_t)(a5))))
#endif
