/* StModelItem_Refresh_10252c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t StModelItem_Refresh(uint32_t pnx_entry, uintptr_t in_esi, struct o_100ab9a0_v6 *machine_esi, uintptr_t arg_0x4, void *arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StModelItem_Refresh(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) StModelItem_Refresh(((a0) == 0x10252c59u ? 1u : (a0) == 0x10252c5eu ? 2u : (a0) == 0x10252c6cu ? 3u : (a0) == 0x10252c7au ? 4u : (a0) == 0x10252c87u ? 5u : (a0) == 0x10252c8fu ? 6u : (a0) == 0x10252c97u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100ab9a0_v6 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (void *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
