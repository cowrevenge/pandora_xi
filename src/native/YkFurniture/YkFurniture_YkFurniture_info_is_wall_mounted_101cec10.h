/* YkFurniture_YkFurniture_info_is_wall_mounted_101cec10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkFurniture_YkFurniture_info_is_wall_mounted(struct o_101cec00_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkFurniture_YkFurniture_info_is_wall_mounted(a0, a1) YkFurniture_YkFurniture_info_is_wall_mounted((struct o_101cec00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
