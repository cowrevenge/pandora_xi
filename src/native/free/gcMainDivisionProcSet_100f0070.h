/* gcMainDivisionProcSet_100f0070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcMainDivisionProcSet(void *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcMainDivisionProcSet(a0) gcMainDivisionProcSet((void *)(uintptr_t)(a0))
#endif
