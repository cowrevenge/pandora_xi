/* call_GetUserDefaultLCID_103273e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t call_GetUserDefaultLCID(uint8_t *eax_val, uint32_t eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_GetUserDefaultLCID(a0, a1, a2) ((uint32_t)(uintptr_t)call_GetUserDefaultLCID((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
