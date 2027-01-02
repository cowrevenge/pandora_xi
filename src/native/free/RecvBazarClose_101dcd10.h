/* RecvBazarClose_101dcd10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvBazarClose(uint32_t pnx_entry, uint32_t arg3, uint32_t in_ebp, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvBazarClose(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) RecvBazarClose(((a0) == 0x101dcd29u ? 1u : (a0) == 0x101dcd2eu ? 2u : (a0) == 0x101dcd42u ? 3u : (a0) == 0x101dcd77u ? 4u : 0u), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
