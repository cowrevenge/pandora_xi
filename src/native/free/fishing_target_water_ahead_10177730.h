/* fishing_target_water_ahead_10177730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fishing_target_water_ahead(uintptr_t eax, uintptr_t ecx, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fishing_target_water_ahead(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) fishing_target_water_ahead((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
#endif
