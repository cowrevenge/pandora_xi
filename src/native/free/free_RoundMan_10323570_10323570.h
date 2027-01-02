/* free_RoundMan_10323570_10323570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_RoundMan_10323570(uintptr_t param_1, uintptr_t param_2, uintptr_t eax, uintptr_t ebp, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_RoundMan_10323570(a0, a1, a2, a3, a4, a5) free_RoundMan_10323570((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5))
#endif
