/* known_abilities_bits_get_100e6020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void known_abilities_bits_get(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define known_abilities_bits_get(a0) known_abilities_bits_get((uintptr_t *)(uintptr_t)(a0))
#endif
