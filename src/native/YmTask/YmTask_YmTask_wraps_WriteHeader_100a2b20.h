/* YmTask_YmTask_wraps_WriteHeader_100a2b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmTask_YmTask_wraps_WriteHeader(struct o_100a2b20_0 *self, uint32_t in_ebx, uintptr_t *out_ebx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_YmTask_wraps_WriteHeader(a0, a1, a2, a3, a4) YmTask_YmTask_wraps_WriteHeader((struct o_100a2b20_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
