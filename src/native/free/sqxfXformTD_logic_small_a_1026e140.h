/* sqxfXformTD_logic_small_a_1026e140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqxfXformTD_logic_small_a(uint32_t arg0, uintptr_t arg1, uint32_t ecx, uint32_t edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqxfXformTD_logic_small_a(a0, a1, a2, a3, a4, a5, a6, a7) sqxfXformTD_logic_small_a((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
