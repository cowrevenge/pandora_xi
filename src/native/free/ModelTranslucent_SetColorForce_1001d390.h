/* ModelTranslucent_SetColorForce_1001d390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ModelTranslucent_SetColorForce(uintptr_t value, uint32_t byteValue);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ModelTranslucent_SetColorForce(a0, a1) ModelTranslucent_SetColorForce((uintptr_t)(uintptr_t)(a0), (a1))
#endif
