/* SetDefault_9XiWeatherFP9XiWeather_shared_step_10014e00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SetDefault_9XiWeatherFP9XiWeather_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SetDefault_9XiWeatherFP9XiWeather_shared_step(a0, a1, a2, a3, a4, a5) SetDefault_9XiWeatherFP9XiWeather_shared_step((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
