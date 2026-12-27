/* bitfield_set_bit_value_10193980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t bitfield_set_bit_value(uint32_t shift, uintptr_t value, uint32_t insert);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define bitfield_set_bit_value(a0, a1, a2) ((uint32_t)(uintptr_t)bitfield_set_bit_value((a0), (uintptr_t)(uintptr_t)(a1), (a2)))
#endif
