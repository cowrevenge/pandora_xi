/* recv_0x03F_shop_buy_ack_100f8c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x03F_shop_buy_ack(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x03F_shop_buy_ack(a0) recv_0x03F_shop_buy_ack((uintptr_t *)(uintptr_t)(a0))
#endif
