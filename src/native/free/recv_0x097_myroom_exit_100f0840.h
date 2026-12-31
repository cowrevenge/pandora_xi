/* recv_0x097_myroom_exit_100f0840 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x097_myroom_exit(uint32_t pnx_entry, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x097_myroom_exit(a0, a1, a2, a3, a4, a5) (XI_SP(a3) recv_0x097_myroom_exit(((a0) == 0x100f084fu ? 1u : (a0) == 0x100f0859u ? 2u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
