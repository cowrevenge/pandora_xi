/* POLSTAT_Reset_100f78c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t POLSTAT_Reset(uint32_t pnx_entry, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define POLSTAT_Reset(a0, a1, a2) (XI_SP(a1) POLSTAT_Reset(((a0) == 0x100f78c5u ? 1u : (a0) == 0x100f78ddu ? 2u : (a0) == 0x100f78f6u ? 3u : (a0) == 0x100f790fu ? 4u : (a0) == 0x100f7928u ? 5u : (a0) == 0x100f7941u ? 6u : 0u), (uintptr_t *)(uintptr_t)(a2)))
#endif
