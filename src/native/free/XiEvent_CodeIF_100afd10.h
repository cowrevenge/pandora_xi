/* XiEvent_CodeIF_100afd10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeIF(uint32_t pnx_entry, struct o_100afd10_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_edi, struct o_100afd10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeIF(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) XiEvent_CodeIF(((a0) == 0x100afd3cu ? 1u : (a0) == 0x100afd43u ? 2u : (a0) == 0x100afd5fu ? 3u : (a0) == 0x100afd72u ? 4u : (a0) == 0x100afd8du ? 5u : (a0) == 0x100afda5u ? 6u : (a0) == 0x100afdb0u ? 7u : (a0) == 0x100afdc8u ? 8u : (a0) == 0x100afdd3u ? 9u : (a0) == 0x100afdefu ? 10u : (a0) == 0x100afdfau ? 11u : (a0) == 0x100afe16u ? 12u : (a0) == 0x100afe21u ? 13u : (a0) == 0x100afe39u ? 14u : (a0) == 0x100afe51u ? 15u : (a0) == 0x100afe60u ? 16u : (a0) == 0x100afe6fu ? 17u : (a0) == 0x100afe78u ? 18u : (a0) == 0x100afe7eu ? 19u : 0u), (struct o_100afd10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_100afd10_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
