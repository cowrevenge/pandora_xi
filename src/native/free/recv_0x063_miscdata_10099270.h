/* recv_0x063_miscdata_10099270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x063_miscdata(uint32_t pnx_entry, struct o_10099270_1 *arg1, uintptr_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x063_miscdata(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) recv_0x063_miscdata(((a0) == 0x10099289u ? 1u : (a0) == 0x10099290u ? 2u : (a0) == 0x100992b4u ? 3u : (a0) == 0x100992c9u ? 4u : (a0) == 0x100992e5u ? 5u : (a0) == 0x10099315u ? 6u : (a0) == 0x1009931au ? 7u : (a0) == 0x1009932au ? 8u : (a0) == 0x10099330u ? 9u : (a0) == 0x10099351u ? 10u : (a0) == 0x10099388u ? 11u : (a0) == 0x1009939cu ? 12u : (a0) == 0x100993bdu ? 13u : (a0) == 0x100993d3u ? 14u : 0u), (struct o_10099270_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
