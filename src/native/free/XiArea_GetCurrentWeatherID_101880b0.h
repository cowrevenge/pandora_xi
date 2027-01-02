/* XiArea_GetCurrentWeatherID_101880b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiArea_GetCurrentWeatherID(struct o_100d4bc0_v1318 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiArea_GetCurrentWeatherID(a0, a1) XiArea_GetCurrentWeatherID((struct o_100d4bc0_v1318 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
