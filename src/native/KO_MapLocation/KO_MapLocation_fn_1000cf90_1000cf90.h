/* KO_MapLocation_fn_1000cf90_1000cf90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KO_MapLocation_fn_1000cf90(uint32_t pnx_entry, struct o_1000cf90_1 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_MapLocation_fn_1000cf90(a0, a1, a2) KO_MapLocation_fn_1000cf90(((a0) == 0x1000cfa5u ? 1u : 0u), (struct o_1000cf90_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
