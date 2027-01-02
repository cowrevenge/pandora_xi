/* XiHardInitialize_read_registry_flag_10019140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiHardInitialize_read_registry_flag(uint32_t pnx_entry, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiHardInitialize_read_registry_flag(a0, a1, a2, a3, a4) (XI_SP(a1) XiHardInitialize_read_registry_flag(((a0) == 0x1001915au ? 1u : (a0) == 0x1001915eu ? 2u : (a0) == 0x10019169u ? 3u : (a0) == 0x1001916eu ? 4u : (a0) == 0x10019176u ? 5u : (a0) == 0x1001917bu ? 6u : (a0) == 0x1001918cu ? 7u : (a0) == 0x10019190u ? 8u : (a0) == 0x10019192u ? 9u : (a0) == 0x1001919eu ? 10u : 0u), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
