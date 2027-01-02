/* CMoCelestial_ctor_alt_1003d980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoCelestial_ctor_alt(struct o_10019270_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoCelestial_ctor_alt(a0) CMoCelestial_ctor_alt((struct o_10019270_0 *)(uintptr_t)(a0))
#endif
