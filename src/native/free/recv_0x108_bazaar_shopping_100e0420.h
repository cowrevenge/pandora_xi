/* recv_0x108_bazaar_shopping_100e0420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x108_bazaar_shopping(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x108_bazaar_shopping(a0) recv_0x108_bazaar_shopping((uintptr_t *)(uintptr_t)(a0))
#endif
