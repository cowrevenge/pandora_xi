/* SqsSeVolumeDirect_10038470 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqsSeVolumeDirect(uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsSeVolumeDirect(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)SqsSeVolumeDirect((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
