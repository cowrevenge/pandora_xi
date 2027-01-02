/* CBaseFilter_Register_10261ae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseFilter_Register(uint32_t pnx_entry, struct o_10005720_v4 **arg1, uint32_t in_esi, struct o_10261ae0_3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseFilter_Register(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CBaseFilter_Register(((a0) == 0x10261af4u ? 1u : (a0) == 0x10261afdu ? 2u : (a0) == 0x10261b22u ? 3u : (a0) == 0x10261b39u ? 4u : 0u), (struct o_10005720_v4 **)(uintptr_t)(a1), (a2), (struct o_10261ae0_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
