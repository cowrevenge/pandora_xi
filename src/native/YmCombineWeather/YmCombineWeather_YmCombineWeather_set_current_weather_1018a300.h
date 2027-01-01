/* YmCombineWeather_YmCombineWeather_set_current_weather_1018a300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmCombineWeather_YmCombineWeather_set_current_weather(struct o_1018a300_0 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCombineWeather_YmCombineWeather_set_current_weather(a0, a1) YmCombineWeather_YmCombineWeather_set_current_weather((struct o_1018a300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
