/* ZoneMap_GetByteRef1CPlus10_10187000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ZoneMap_GetByteRef1CPlus10(struct o_10187000_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_GetByteRef1CPlus10(a0, a1) ZoneMap_GetByteRef1CPlus10((struct o_10187000_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
