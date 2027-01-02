/* free_validdrive_10323dde_10323dde - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_validdrive_10323dde(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_validdrive_10323dde(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a3) free_validdrive_10323dde(((a0) == 0x10323de8u ? 1u : (a0) == 0x10323e07u ? 2u : (a0) == 0x10323e0cu ? 3u : (a0) == 0x10323e11u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
