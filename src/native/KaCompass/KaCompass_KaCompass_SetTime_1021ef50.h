/* KaCompass_KaCompass_SetTime_1021ef50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaCompass_KaCompass_SetTime(struct o_1021ef50_0 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaCompass_KaCompass_SetTime(a0, a1) KaCompass_KaCompass_SetTime((struct o_1021ef50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
