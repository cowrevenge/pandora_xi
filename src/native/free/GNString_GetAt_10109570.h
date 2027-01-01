/* GNString_GetAt_10109570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t GNString_GetAt(uintptr_t self, uint8_t *arg1, uintptr_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GNString_GetAt(a0, a1, a2) ((uint32_t)(uintptr_t)GNString_GetAt((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
