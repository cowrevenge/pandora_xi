/* recv_0x03D_shop_sell_100f8be0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x03D_shop_sell(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x03D_shop_sell(a0, a1, a2, a3, a4, a5) recv_0x03D_shop_sell((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
