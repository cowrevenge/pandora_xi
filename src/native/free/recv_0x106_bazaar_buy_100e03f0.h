/* recv_0x106_bazaar_buy_100e03f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x106_bazaar_buy(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x106_bazaar_buy(a0) recv_0x106_bazaar_buy((uintptr_t *)(uintptr_t)(a0))
#endif
