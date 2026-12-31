/* sqcoConnectorPrint_1028d790 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqcoConnectorPrint(uint32_t pnx_entry, void *self, struct o_1028d790_2 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqcoConnectorPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) sqcoConnectorPrint(((a0) == 0x1028d79cu ? 1u : (a0) == 0x1028d7abu ? 2u : (a0) == 0x1028d7bbu ? 3u : (a0) == 0x1028d7c2u ? 4u : (a0) == 0x1028d7d2u ? 5u : (a0) == 0x1028d7d8u ? 6u : (a0) == 0x1028d7e6u ? 7u : (a0) == 0x1028d7ecu ? 8u : (a0) == 0x1028d7fau ? 9u : (a0) == 0x1028d800u ? 10u : (a0) == 0x1028d80eu ? 11u : (a0) == 0x1028d814u ? 12u : (a0) == 0x1028d822u ? 13u : (a0) == 0x1028d828u ? 14u : (a0) == 0x1028d839u ? 15u : (a0) == 0x1028d83cu ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_1028d790_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
