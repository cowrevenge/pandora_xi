/* Weather_wraps_SetNormalized_1018bb60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Weather_wraps_SetNormalized(uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Weather_wraps_SetNormalized(a0, a1) ((uint32_t)(uintptr_t)Weather_wraps_SetNormalized((a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
