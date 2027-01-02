/* fn_10320960_10320960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fn_10320960(uint32_t pnx_entry, uintptr_t arg1, struct o_100df7c0_4 *arg2, uintptr_t in_cf, uintptr_t in_eax, struct o_10001520_v178 *in_ecx, uintptr_t machine_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10320960(a0, a1, a2, a3, a4, a5, a6, a7) fn_10320960(((a0) == 0x10320970u ? 1u : (a0) == 0x10320976u ? 2u : (a0) == 0x1032097au ? 3u : (a0) == 0x1032097fu ? 4u : (a0) == 0x10320983u ? 5u : (a0) == 0x1032098bu ? 6u : (a0) == 0x1032098fu ? 7u : (a0) == 0x10320994u ? 8u : (a0) == 0x1032099eu ? 9u : (a0) == 0x103209a0u ? 10u : (a0) == 0x103209a4u ? 11u : (a0) == 0x103209acu ? 12u : (a0) == 0x103209b4u ? 13u : (a0) == 0x103209bbu ? 14u : (a0) == 0x103209c0u ? 15u : (a0) == 0x103209c8u ? 16u : (a0) == 0x103209d2u ? 17u : (a0) == 0x103209d6u ? 18u : (a0) == 0x103209dbu ? 19u : (a0) == 0x103209dfu ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100df7c0_4 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10001520_v178 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
