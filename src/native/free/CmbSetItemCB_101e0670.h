/* CmbSetItemCB_101e0670 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CmbSetItemCB(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, struct o_100eafc0_v8 *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CmbSetItemCB(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CmbSetItemCB(((a0) == 0x101e0678u ? 1u : (a0) == 0x101e0690u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_100eafc0_v8 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
