/* CAppClassFactory_CreateInstance_1000fe50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CAppClassFactory_CreateInstance(struct o_100013c0_t3 *arg4, struct o_10005a40_v6463 *arg1, uint32_t arg2, struct o_1000fe50_3 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CAppClassFactory_CreateInstance(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CAppClassFactory_CreateInstance((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10005a40_v6463 *)(uintptr_t)(a1), (a2), (struct o_1000fe50_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
