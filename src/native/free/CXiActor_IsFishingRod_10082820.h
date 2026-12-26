/* CXiActor_IsFishingRod_10082820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiActor_IsFishingRod(struct o_10082820_0 *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_IsFishingRod(a0, a1) CXiActor_IsFishingRod((struct o_10082820_0 *)(uintptr_t)(a0), (a1))
#endif
