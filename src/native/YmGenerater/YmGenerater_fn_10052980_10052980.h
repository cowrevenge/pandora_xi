/* YmGenerater_fn_10052980_10052980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmGenerater_fn_10052980(struct o_10052960_0 *self, uint32_t argByte, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmGenerater_fn_10052980(a0, a1, a2, a3) YmGenerater_fn_10052980((struct o_10052960_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
