/* gcPolAttachedHandleGet2_100effa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcPolAttachedHandleGet2(uint32_t pnx_entry, uint32_t arg1, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPolAttachedHandleGet2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) gcPolAttachedHandleGet2(((a0) == 0x100effc8u ? 1u : (a0) == 0x100effcfu ? 2u : (a0) == 0x100effe1u ? 3u : (a0) == 0x100efff3u ? 4u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
