/* SkyDome_logic_small_1003e210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SkyDome_logic_small(struct o_1000c900_v111 *self, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_edx, uint32_t in_of, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SkyDome_logic_small(a0, a1, a2, a3, a4, a5, a6) SkyDome_logic_small((struct o_1000c900_v111 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
#endif
