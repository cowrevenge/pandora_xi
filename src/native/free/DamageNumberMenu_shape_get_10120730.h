/* DamageNumberMenu_shape_get_10120730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DamageNumberMenu_shape_get(struct o_10120730_0 *self, uint16_t *arg4, uint16_t *arg5, uintptr_t arg1, struct o_10003710_t3 *arg2, struct o_10120730_5 *arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DamageNumberMenu_shape_get(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) DamageNumberMenu_shape_get((struct o_10120730_0 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10003710_t3 *)(uintptr_t)(a4), (struct o_10120730_5 *)(uintptr_t)(a5)))
#endif
