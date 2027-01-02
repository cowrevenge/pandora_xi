/* Acter_OffsetTableEntry_10096220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Acter_OffsetTableEntry(struct o_10096220_0 *arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Acter_OffsetTableEntry(a0, a1, a2) ((uint32_t)(uintptr_t)Acter_OffsetTableEntry((struct o_10096220_0 *)(uintptr_t)(a0), (a1)))
#endif
