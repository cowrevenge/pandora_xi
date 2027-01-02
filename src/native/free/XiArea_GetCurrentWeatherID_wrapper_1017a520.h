/* XiArea_GetCurrentWeatherID_wrapper_1017a520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiArea_GetCurrentWeatherID_wrapper(struct o_1017a520_0 *self, struct o_1013b280_v2517 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiArea_GetCurrentWeatherID_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) XiArea_GetCurrentWeatherID_wrapper((struct o_1017a520_0 *)(uintptr_t)(a0), (struct o_1013b280_v2517 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
