/* ZoneRectHitCk2_forward_indirect_10181530 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ZoneRectHitCk2_forward_indirect(struct o_10181530_0 *self, uint32_t in_eax, uint32_t in_edx, struct x_menu_lnowin *arg_0x4, struct x_menu_lnowin *arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneRectHitCk2_forward_indirect(a0, a1, a2, a3, a4, a5) (XI_SP(a3) ZoneRectHitCk2_forward_indirect((struct o_10181530_0 *)(uintptr_t)(a0), (a1), (a2), (struct x_menu_lnowin *)(uintptr_t)(a4), (struct x_menu_lnowin *)(uintptr_t)(a5)))
#endif
