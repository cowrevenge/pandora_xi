/* Cell_TestAny38Or0B8_10120b80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Cell_TestAny38Or0B8(uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Cell_TestAny38Or0B8(a0, a1) Cell_TestAny38Or0B8((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
