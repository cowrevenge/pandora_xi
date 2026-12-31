/* color_logic_small_101898b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t color_logic_small(uint16_t *arg1, uint32_t arg3, uint32_t arg_0x8, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define color_logic_small(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) color_logic_small((uint16_t *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
