/* FurnitureLocatedInfo_get_item_id_101cebd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FurnitureLocatedInfo_get_item_id(struct o_101cd3b0_v381 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FurnitureLocatedInfo_get_item_id(a0, a1) FurnitureLocatedInfo_get_item_id((struct o_101cd3b0_v381 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
