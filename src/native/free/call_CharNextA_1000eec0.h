/* call_CharNextA_1000eec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t call_CharNextA(uint8_t **self, uint8_t *q, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_CharNextA(a0, a1, a2) call_CharNextA((uint8_t **)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
