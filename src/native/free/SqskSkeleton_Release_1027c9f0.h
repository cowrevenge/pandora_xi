/* SqskSkeleton_Release_1027c9f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqskSkeleton_Release(uintptr_t param_1, uintptr_t arg_0x4, uintptr_t in_ecx, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqskSkeleton_Release(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) SqskSkeleton_Release((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
#endif
