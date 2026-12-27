/* YmCombineWeather_GetBaseClass_1018a780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmCombineWeather_GetBaseClass(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCombineWeather_GetBaseClass(a0) YmCombineWeather_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
#endif
