/* CXiMainToCalc_ctor_1018c760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiMainToCalc_ctor(uint32_t pnx_entry, uintptr_t arg1, struct o_10056ce0_12 *in_eax, uintptr_t in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiMainToCalc_ctor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CXiMainToCalc_ctor(((a0) == 0x1018c766u ? 1u : (a0) == 0x1018c771u ? 2u : (a0) == 0x1018c776u ? 3u : (a0) == 0x1018c77fu ? 4u : (a0) == 0x1018c782u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10056ce0_12 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
