/* StModelItem_CheckFileRefs_10252a60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StModelItem_CheckFileRefs(uint32_t pnx_entry, struct o_10252a60_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StModelItem_CheckFileRefs(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) StModelItem_CheckFileRefs(((a0) == 0x10252a6au ? 1u : (a0) == 0x10252a71u ? 2u : (a0) == 0x10252a85u ? 3u : (a0) == 0x10252a8bu ? 4u : (a0) == 0x10252a9cu ? 5u : (a0) == 0x10252aa2u ? 6u : 0u), (struct o_10252a60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
