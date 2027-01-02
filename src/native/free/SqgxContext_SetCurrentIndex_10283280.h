/* SqgxContext_SetCurrentIndex_10283280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqgxContext_SetCurrentIndex(uintptr_t param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxContext_SetCurrentIndex(a0, a1) SqgxContext_SetCurrentIndex((uintptr_t)(uintptr_t)(a0), (a1))
#endif
