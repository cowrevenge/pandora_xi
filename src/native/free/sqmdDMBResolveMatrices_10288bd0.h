/* sqmdDMBResolveMatrices_10288bd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmdDMBResolveMatrices(void *self, struct o_10288bd0_1 *arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdDMBResolveMatrices(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) sqmdDMBResolveMatrices((void *)(uintptr_t)(a0), (struct o_10288bd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
