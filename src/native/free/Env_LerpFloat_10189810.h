/* Env_LerpFloat_10189810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Env_LerpFloat(float *param_1, uint32_t param_2, uint32_t param_3, uintptr_t param_4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Env_LerpFloat(a0, a1, a2, a3) Env_LerpFloat((float *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3))
#endif
