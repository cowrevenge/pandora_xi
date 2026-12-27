/* POLSTAT_Init_100f7790 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t POLSTAT_Init(uint32_t pnx_entry, uint32_t in_df, uint32_t in_edi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define POLSTAT_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) POLSTAT_Init(((a0) == 0x100f77bbu ? 1u : (a0) == 0x100f77d5u ? 2u : (a0) == 0x100f77d8u ? 3u : (a0) == 0x100f77ebu ? 4u : (a0) == 0x100f7803u ? 5u : (a0) == 0x100f780cu ? 6u : (a0) == 0x100f7812u ? 7u : (a0) == 0x100f7817u ? 8u : (a0) == 0x100f782fu ? 9u : (a0) == 0x100f7848u ? 10u : (a0) == 0x100f7861u ? 11u : (a0) == 0x100f788fu ? 12u : (a0) == 0x100f78a8u ? 13u : 0u), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
