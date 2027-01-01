/* cmdf_COM_COMLINK_STRIKE2_1007d160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmdf_COM_COMLINK_STRIKE2(uint32_t pnx_entry, void *self, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmdf_COM_COMLINK_STRIKE2(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) cmdf_COM_COMLINK_STRIKE2(((a0) == 0x1007d16cu ? 1u : (a0) == 0x1007d179u ? 2u : (a0) == 0x1007d191u ? 3u : (a0) == 0x1007d198u ? 4u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
