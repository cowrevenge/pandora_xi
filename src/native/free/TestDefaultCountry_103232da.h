/* TestDefaultCountry_103232da - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TestDefaultCountry(uintptr_t self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TestDefaultCountry(a0, a1) TestDefaultCountry((uintptr_t)(uintptr_t)(a0), (a1))
#endif
