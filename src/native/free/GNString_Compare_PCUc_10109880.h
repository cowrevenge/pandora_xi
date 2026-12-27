/* GNString_Compare_PCUc_10109880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GNString_Compare_PCUc(struct o_10109880_0 *self, uint32_t in_ebx, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GNString_Compare_PCUc(a0, a1, a2, a3, a4, a5) GNString_Compare_PCUc((struct o_10109880_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
