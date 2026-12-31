/* KaLBoxNormalDraw_10226b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaLBoxNormalDraw(struct o_10226b20_0 *self, uintptr_t in_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaLBoxNormalDraw(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KaLBoxNormalDraw((struct o_10226b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
