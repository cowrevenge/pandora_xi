/* BlueMagicSetListMenu_do_C_101fdb40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t BlueMagicSetListMenu_do_C(struct o_101fdb40_0 *self, uint32_t arg_0x4, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define BlueMagicSetListMenu_do_C(a0, a1, a2, a3) (XI_SP(a1) BlueMagicSetListMenu_do_C((struct o_101fdb40_0 *)(uintptr_t)(a0), (a2), (a3)))
#endif
