/* blowfish_init_key_100dc710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t blowfish_init_key(uintptr_t arg_0x4, uintptr_t arg_0xc, uint32_t arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define blowfish_init_key(a0, a1, a2, a3) blowfish_init_key((uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3))
#endif
