/* YmCombineWeather_get_parent_1018ad50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmCombineWeather_get_parent(struct o_10156190_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCombineWeather_get_parent(a0, a1) YmCombineWeather_get_parent((struct o_10156190_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
