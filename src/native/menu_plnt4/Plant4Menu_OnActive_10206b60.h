/* Plant4Menu_OnActive_10206b60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Plant4Menu_OnActive(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Plant4Menu_OnActive(a0, a1, a2, a3) Plant4Menu_OnActive((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
