/* XiEvent_CodeLOADROOM_100b8660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeLOADROOM(uint32_t pnx_entry, struct o_100b62b0_0 *self, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_100b62b0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeLOADROOM(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) XiEvent_CodeLOADROOM(((a0) == 0x100b8672u ? 1u : (a0) == 0x100b867bu ? 2u : (a0) == 0x100b869cu ? 3u : (a0) == 0x100b869fu ? 4u : (a0) == 0x100b86a2u ? 5u : (a0) == 0x100b86c4u ? 6u : (a0) == 0x100b86ceu ? 7u : (a0) == 0x100b86dfu ? 8u : (a0) == 0x100b86ebu ? 9u : (a0) == 0x100b8708u ? 10u : 0u), (struct o_100b62b0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100b62b0_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
