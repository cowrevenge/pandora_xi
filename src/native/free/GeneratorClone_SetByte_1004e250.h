/* GeneratorClone_SetByte_1004e250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GeneratorClone_SetByte(uint8_t *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_SetByte(a0, a1) GeneratorClone_SetByte((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
