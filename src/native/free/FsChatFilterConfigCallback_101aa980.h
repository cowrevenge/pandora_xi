/* FsChatFilterConfigCallback_101aa980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsChatFilterConfigCallback(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsChatFilterConfigCallback(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) FsChatFilterConfigCallback(((a0) == 0x101aa989u ? 1u : (a0) == 0x101aa993u ? 2u : (a0) == 0x101aa99eu ? 3u : (a0) == 0x101aa9a6u ? 4u : (a0) == 0x101aa9afu ? 5u : (a0) == 0x101aa9b4u ? 6u : (a0) == 0x101aa9beu ? 7u : (a0) == 0x101aa9c5u ? 8u : (a0) == 0x101aa9cdu ? 9u : (a0) == 0x101aa9d6u ? 10u : (a0) == 0x101aa9dbu ? 11u : (a0) == 0x101aa9e5u ? 12u : (a0) == 0x101aa9ecu ? 13u : (a0) == 0x101aa9f4u ? 14u : (a0) == 0x101aaa08u ? 15u : (a0) == 0x101aaa0du ? 16u : (a0) == 0x101aaa11u ? 17u : (a0) == 0x101aaa1bu ? 18u : (a0) == 0x101aaa1eu ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
