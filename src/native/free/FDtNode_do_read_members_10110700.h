/* FDtNode_do_read_members_10110700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtNode_do_read_members(uint32_t pnx_entry, struct o_10110700_1 *self, struct o_10110700_2 *arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10110700_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtNode_do_read_members(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) FDtNode_do_read_members(((a0) == 0x10110710u ? 1u : (a0) == 0x10110760u ? 2u : (a0) == 0x10110770u ? 3u : (a0) == 0x1011077eu ? 4u : (a0) == 0x1011078cu ? 5u : (a0) == 0x10110799u ? 6u : (a0) == 0x1011079bu ? 7u : (a0) == 0x1011079eu ? 8u : (a0) == 0x101107a5u ? 9u : (a0) == 0x101107b5u ? 10u : (a0) == 0x101107c4u ? 11u : (a0) == 0x101107d2u ? 12u : (a0) == 0x101107e7u ? 13u : (a0) == 0x101107ecu ? 14u : 0u), (struct o_10110700_1 *)(uintptr_t)(a1), (struct o_10110700_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10110700_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
