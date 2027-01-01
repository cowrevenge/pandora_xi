/* gcPolAttachedHandleGet_100eff20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcPolAttachedHandleGet(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPolAttachedHandleGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) gcPolAttachedHandleGet(((a0) == 0x100eff3au ? 1u : (a0) == 0x100eff4cu ? 2u : (a0) == 0x100eff59u ? 3u : (a0) == 0x100eff61u ? 4u : (a0) == 0x100eff6au ? 5u : (a0) == 0x100eff70u ? 6u : (a0) == 0x100eff75u ? 7u : (a0) == 0x100eff7bu ? 8u : (a0) == 0x100eff80u ? 9u : (a0) == 0x100eff95u ? 10u : 0u), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
