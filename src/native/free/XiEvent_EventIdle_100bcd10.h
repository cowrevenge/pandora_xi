/* XiEvent_EventIdle_100bcd10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiEvent_EventIdle(struct o_100bcd10_0 *self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_EventIdle(a0, a1, a2) (XI_SP(a1) XiEvent_EventIdle((struct o_100bcd10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
