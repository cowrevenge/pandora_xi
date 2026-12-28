/* YmScheduler_LoadAndKill_10062e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmScheduler_LoadAndKill(uintptr_t arg4, struct o_10062e80_1 *arg1, struct x_XiDateTime *arg2, struct o_10062e80_3 *arg3, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_LoadAndKill(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YmScheduler_LoadAndKill((uintptr_t)(uintptr_t)(a0), (struct o_10062e80_1 *)(uintptr_t)(a1), (struct x_XiDateTime *)(uintptr_t)(a2), (struct o_10062e80_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
