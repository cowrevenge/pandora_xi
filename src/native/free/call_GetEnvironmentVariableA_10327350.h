/* call_GetEnvironmentVariableA_10327350 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t call_GetEnvironmentVariableA(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax, uint8_t *in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_GetEnvironmentVariableA(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)call_GetEnvironmentVariableA((a0), (a1), (a2), (a3), (uint8_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
