/* Mdl_QueryEntryFlag_1026f5a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Mdl_QueryEntryFlag(uintptr_t arg1, struct o_100013c0_t3 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_QueryEntryFlag(a0, a1, a2) (XI_SP(a2) Mdl_QueryEntryFlag((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1)))
#endif
