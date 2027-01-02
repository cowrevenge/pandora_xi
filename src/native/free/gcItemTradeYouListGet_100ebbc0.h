/* gcItemTradeYouListGet_100ebbc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcItemTradeYouListGet(struct o_10005a40_v6732 *arg1, uint32_t arg2, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcItemTradeYouListGet(a0, a1, a2, a3) gcItemTradeYouListGet((struct o_10005a40_v6732 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
