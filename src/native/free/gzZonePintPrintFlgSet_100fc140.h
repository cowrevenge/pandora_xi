/* gzZonePintPrintFlgSet_100fc140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gzZonePintPrintFlgSet(uintptr_t ptr, uint32_t param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gzZonePintPrintFlgSet(a0, a1) gzZonePintPrintFlgSet((uintptr_t)(uintptr_t)(a0), (a1))
#endif
