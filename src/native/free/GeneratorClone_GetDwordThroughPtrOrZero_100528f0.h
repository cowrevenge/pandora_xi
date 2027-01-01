/* GeneratorClone_GetDwordThroughPtrOrZero_100528f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GeneratorClone_GetDwordThroughPtrOrZero(struct o_100013c0_v109 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_GetDwordThroughPtrOrZero(a0) GeneratorClone_GetDwordThroughPtrOrZero((struct o_100013c0_v109 *)(uintptr_t)(a0))
#endif
