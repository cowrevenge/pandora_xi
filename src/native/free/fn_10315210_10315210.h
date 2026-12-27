/* fn_10315210_10315210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_10315210(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10315210(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) fn_10315210(((a0) == 0x10315228u ? 1u : (a0) == 0x1031522fu ? 2u : (a0) == 0x10315233u ? 3u : (a0) == 0x1031523bu ? 4u : (a0) == 0x10315246u ? 5u : (a0) == 0x1031526cu ? 6u : (a0) == 0x10315273u ? 7u : (a0) == 0x1031527au ? 8u : (a0) == 0x10315282u ? 9u : (a0) == 0x10315284u ? 10u : (a0) == 0x10315288u ? 11u : (a0) == 0x1031528fu ? 12u : (a0) == 0x10315293u ? 13u : (a0) == 0x10315297u ? 14u : (a0) == 0x1031529bu ? 15u : (a0) == 0x103152a2u ? 16u : (a0) == 0x103152a6u ? 17u : (a0) == 0x103152aau ? 18u : (a0) == 0x103152aeu ? 19u : (a0) == 0x103152b0u ? 20u : (a0) == 0x103152b7u ? 21u : (a0) == 0x103152beu ? 22u : (a0) == 0x103152c5u ? 23u : (a0) == 0x10010315200u ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
