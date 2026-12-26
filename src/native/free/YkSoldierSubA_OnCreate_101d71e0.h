/* YkSoldierSubA_OnCreate_101d71e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkSoldierSubA_OnCreate(struct o_101d71e0_0 *self, uint32_t value);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkSoldierSubA_OnCreate(a0, a1) YkSoldierSubA_OnCreate((struct o_101d71e0_0 *)(uintptr_t)(a0), (a1))
#endif
