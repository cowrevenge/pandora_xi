/* Env_logic_small_10189830 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Env_logic_small(struct o_100013c0_t3 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Env_logic_small(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) Env_logic_small((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
