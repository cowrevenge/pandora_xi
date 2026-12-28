/* YkMyroom_YkMyroom_remove_furniture_by_item_101d4be0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkMyroom_YkMyroom_remove_furniture_by_item(struct o_101d4be0_0 *param_1, struct o_10065250_v113 *param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_YkMyroom_remove_furniture_by_item(a0, a1, a2, a3) YkMyroom_YkMyroom_remove_furniture_by_item((struct o_101d4be0_0 *)(uintptr_t)(a0), (struct o_10065250_v113 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
