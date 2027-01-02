/* YmSchedulerTask_actor_is_alive_100618a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmSchedulerTask_actor_is_alive(uintptr_t param_1, struct o_1001ad00_v432 **param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSchedulerTask_actor_is_alive(a0, a1, a2, a3, a4, a5, a6) YmSchedulerTask_actor_is_alive((uintptr_t)(uintptr_t)(a0), (struct o_1001ad00_v432 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
