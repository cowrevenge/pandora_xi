/* MemBlock_CallEnabledEntries_10028bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MemBlock_CallEnabledEntries(uintptr_t arg1, struct o_10028bf0_1 *arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MemBlock_CallEnabledEntries(a0, a1, a2, a3) (XI_SP(a3) MemBlock_CallEnabledEntries((uintptr_t)(uintptr_t)(a0), (struct o_10028bf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
