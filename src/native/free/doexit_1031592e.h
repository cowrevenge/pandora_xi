/* doexit_1031592e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void doexit(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10001e70_v187 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define doexit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) doexit(((a0) == 0x1031593fu ? 1u : (a0) == 0x10315950u ? 2u : (a0) == 0x10315968u ? 3u : (a0) == 0x10315971u ? 4u : (a0) == 0x1031597fu ? 5u : (a0) == 0x10315985u ? 6u : (a0) == 0x10315987u ? 7u : (a0) == 0x10315992u ? 8u : (a0) == 0x10315993u ? 9u : (a0) == 0x103159a4u ? 10u : (a0) == 0x103159bau ? 11u : (a0) == 0x103159c1u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10001e70_v187 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
