/* Yk_ResetSlots_101f92b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Yk_ResetSlots(struct o_101f92b0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Yk_ResetSlots(a0) Yk_ResetSlots((struct o_101f92b0_0 *)(uintptr_t)(a0))
#endif
