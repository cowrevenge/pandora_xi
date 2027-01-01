/* zone_set_indoor_flag_101815c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t zone_set_indoor_flag(uintptr_t eax_in, uint32_t param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define zone_set_indoor_flag(a0, a1) ((uint32_t)(uintptr_t)zone_set_indoor_flag((uintptr_t)(uintptr_t)(a0), (a1)))
#endif
