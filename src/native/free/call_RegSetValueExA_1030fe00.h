/* call_RegSetValueExA_1030fe00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t call_RegSetValueExA(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, uint32_t param6, uint32_t eax, uint8_t *in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_RegSetValueExA(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)call_RegSetValueExA((a0), (a1), (a2), (a3), (a4), (a5), (a6), (uint8_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
