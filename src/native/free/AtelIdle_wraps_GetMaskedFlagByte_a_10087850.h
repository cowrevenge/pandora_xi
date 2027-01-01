/* AtelIdle_wraps_GetMaskedFlagByte_a_10087850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t AtelIdle_wraps_GetMaskedFlagByte_a(uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AtelIdle_wraps_GetMaskedFlagByte_a(a0) ((uint32_t)(uintptr_t)AtelIdle_wraps_GetMaskedFlagByte_a((a0)))
#endif
