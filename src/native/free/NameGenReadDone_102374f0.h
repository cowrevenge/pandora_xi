/* NameGenReadDone_102374f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NameGenReadDone(uint32_t value, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NameGenReadDone(a0, a1, a2) NameGenReadDone((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
