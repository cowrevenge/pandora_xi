/* StAvatar_logic_routine_10271e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_logic_routine(uint32_t **param_1, uint32_t **param_2, uint32_t **param_3, uint32_t **param_4, uint32_t **param_5, uint32_t **param_6, uint32_t **param_7, uint32_t **param_8, uint32_t **param_9);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_logic_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) StAvatar_logic_routine((uint32_t **)(uintptr_t)(a0), (uint32_t **)(uintptr_t)(a1), (uint32_t **)(uintptr_t)(a2), (uint32_t **)(uintptr_t)(a3), (uint32_t **)(uintptr_t)(a4), (uint32_t **)(uintptr_t)(a5), (uint32_t **)(uintptr_t)(a6), (uint32_t **)(uintptr_t)(a7), (uint32_t **)(uintptr_t)(a8))
#endif
