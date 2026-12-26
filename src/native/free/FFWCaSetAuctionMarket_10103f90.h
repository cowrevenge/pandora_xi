/* FFWCaSetAuctionMarket_10103f90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFWCaSetAuctionMarket(struct o_10103f90_0 *param_1, uint32_t param_2, struct o_10103f90_0 **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaSetAuctionMarket(a0, a1, a2) FFWCaSetAuctionMarket((struct o_10103f90_0 *)(uintptr_t)(a0), (a1), (struct o_10103f90_0 **)(uintptr_t)(a2))
#endif
