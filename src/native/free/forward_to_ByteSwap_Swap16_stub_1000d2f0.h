/* forward_to_ByteSwap_Swap16_stub_1000d2f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t forward_to_ByteSwap_Swap16_stub(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_ByteSwap_Swap16_stub(a0) forward_to_ByteSwap_Swap16_stub((uintptr_t)(uintptr_t)(a0))
#endif
