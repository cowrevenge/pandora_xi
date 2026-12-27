/* Menu_HasAnyFlag_100870e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Menu_HasAnyFlag(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Menu_HasAnyFlag(a0, a1, a2) Menu_HasAnyFlag((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
