/* gcItemTradeMyListSet_100ebb00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcItemTradeMyListSet(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcItemTradeMyListSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) gcItemTradeMyListSet(((a0) == 0x100ebb0bu ? 1u : (a0) == 0x100ebb21u ? 2u : (a0) == 0x100ebb25u ? 3u : (a0) == 0x100ebb29u ? 4u : (a0) == 0x100ebb2du ? 5u : (a0) == 0x100ebb31u ? 6u : (a0) == 0x100ebb3au ? 7u : (a0) == 0x100ebb4cu ? 8u : (a0) == 0x100ebb50u ? 9u : (a0) == 0x100ebb73u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
