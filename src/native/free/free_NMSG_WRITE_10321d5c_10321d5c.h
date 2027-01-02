/* free_NMSG_WRITE_10321d5c_10321d5c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_NMSG_WRITE_10321d5c(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_NMSG_WRITE_10321d5c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) free_NMSG_WRITE_10321d5c(((a0) == 0x10321d6fu ? 1u : (a0) == 0x10321d73u ? 2u : (a0) == 0x10321d7eu ? 3u : (a0) == 0x10321d90u ? 4u : (a0) == 0x10321d9eu ? 5u : (a0) == 0x10321da2u ? 6u : (a0) == 0x10321dafu ? 7u : (a0) == 0x10321dbbu ? 8u : (a0) == 0x10321dd3u ? 9u : (a0) == 0x10321de6u ? 10u : (a0) == 0x10321e00u ? 11u : (a0) == 0x10321e29u ? 12u : (a0) == 0x10321e86u ? 13u : (a0) == 0x10321eacu ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
