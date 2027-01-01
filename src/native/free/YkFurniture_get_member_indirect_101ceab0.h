/* YkFurniture_get_member_indirect_101ceab0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkFurniture_get_member_indirect(struct o_1017a6d0_v9 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkFurniture_get_member_indirect(a0) YkFurniture_get_member_indirect((struct o_1017a6d0_v9 *)(uintptr_t)(a0))
#endif
