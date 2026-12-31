/* recv_0x09B_myroom_raise_100f08c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x09B_myroom_raise(uint32_t pnx_entry, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x09B_myroom_raise(a0, a1, a2, a3, a4, a5) (XI_SP(a3) recv_0x09B_myroom_raise(((a0) == 0x100f08cfu ? 1u : (a0) == 0x100f08d9u ? 2u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
