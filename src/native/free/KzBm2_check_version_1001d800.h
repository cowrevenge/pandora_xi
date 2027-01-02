/* KzBm2_check_version_1001d800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzBm2_check_version(uint32_t pnx_entry, struct o_1001d800_1 *self, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_1001d800_5 *machine_edi, struct o_1001d800_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzBm2_check_version(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) KzBm2_check_version(((a0) == 0x1001d818u ? 1u : (a0) == 0x1001d81fu ? 2u : (a0) == 0x1001d831u ? 3u : (a0) == 0x1001d841u ? 4u : (a0) == 0x1001d84eu ? 5u : (a0) == 0x1001d871u ? 6u : (a0) == 0x1001d87fu ? 7u : (a0) == 0x1001d88cu ? 8u : (a0) == 0x1001d8b2u ? 9u : (a0) == 0x1001d8b9u ? 10u : (a0) == 0x1001d8bcu ? 11u : 0u), (struct o_1001d800_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_1001d800_5 *)(uintptr_t)(a5), (struct o_1001d800_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
