/* SqsnScene_SetEntryField8_1028ec50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqsnScene_SetEntryField8(struct o_1028ec50_0 *arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsnScene_SetEntryField8(a0, a1, a2) SqsnScene_SetEntryField8((struct o_1028ec50_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
