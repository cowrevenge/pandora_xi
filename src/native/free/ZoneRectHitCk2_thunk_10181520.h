/* ZoneRectHitCk2_thunk_10181520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ZoneRectHitCk2_thunk(struct x_menu_lnowin *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneRectHitCk2_thunk(a0, a1, a2, a3) (XI_SP(a1) ZoneRectHitCk2_thunk((struct x_menu_lnowin *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
