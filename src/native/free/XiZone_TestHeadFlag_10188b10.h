/* XiZone_TestHeadFlag_10188b10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiZone_TestHeadFlag(uint32_t pnx_entry, struct o_10188b10_1 *self, uintptr_t in_eax, struct o_10188b10_1 *in_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_TestHeadFlag(a0, a1, a2, a3, a4) XiZone_TestHeadFlag(((a0) == 0x10188b23u ? 1u : (a0) == 0x10188b2au ? 2u : (a0) == 0x10188b31u ? 3u : (a0) == 0x10188b39u ? 4u : (a0) == 0x10188b3cu ? 5u : (a0) == 0x10188b43u ? 6u : (a0) == 0x10188b4cu ? 7u : (a0) == 0x10188b4fu ? 8u : (a0) == 0x10188b59u ? 9u : (a0) == 0x10188b5du ? 10u : (a0) == 0x10188b60u ? 11u : 0u), (struct o_10188b10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10188b10_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
