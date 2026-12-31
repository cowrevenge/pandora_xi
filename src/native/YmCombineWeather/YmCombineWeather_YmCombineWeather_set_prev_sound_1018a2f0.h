/* YmCombineWeather_YmCombineWeather_set_prev_sound_1018a2f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmCombineWeather_YmCombineWeather_set_prev_sound(struct o_100441a0_v4 *param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCombineWeather_YmCombineWeather_set_prev_sound(a0, a1, a2) YmCombineWeather_YmCombineWeather_set_prev_sound((struct o_100441a0_v4 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
