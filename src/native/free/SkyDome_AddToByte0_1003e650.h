/* SkyDome_AddToByte0_1003e650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SkyDome_AddToByte0(struct o_100384b0_v27 *self, uintptr_t arg, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SkyDome_AddToByte0(a0, a1, a2, a3) SkyDome_AddToByte0((struct o_100384b0_v27 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
