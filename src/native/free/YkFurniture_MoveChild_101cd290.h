/* YkFurniture_MoveChild_101cd290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkFurniture_MoveChild(struct o_101cd290_0 *self, uintptr_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkFurniture_MoveChild(a0, a1, a2, a3) (XI_SP(a3) YkFurniture_MoveChild((struct o_101cd290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
#endif
