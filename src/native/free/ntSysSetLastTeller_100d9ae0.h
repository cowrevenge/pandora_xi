/* ntSysSetLastTeller_100d9ae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntSysSetLastTeller(uintptr_t param_1, struct o_100d9ae0_1 *in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_1002d980_2 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntSysSetLastTeller(a0, a1, a2, a3, a4, a5, a6, a7, a8) ntSysSetLastTeller((uintptr_t)(uintptr_t)(a0), (struct o_100d9ae0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1002d980_2 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
