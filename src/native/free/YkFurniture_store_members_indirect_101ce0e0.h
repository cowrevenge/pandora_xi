/* YkFurniture_store_members_indirect_101ce0e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkFurniture_store_members_indirect(struct o_1000fe50_1 *param_1, uint32_t *param_2, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkFurniture_store_members_indirect(a0, a1, a2) YkFurniture_store_members_indirect((struct o_1000fe50_1 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
