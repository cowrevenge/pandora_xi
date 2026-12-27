/* gcPolMessageTerm_100f76d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcPolMessageTerm(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, struct o_100f76d0_4 *in_edi, uintptr_t in_edx, struct o_100f76d0_6 *in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPolMessageTerm(a0, a1, a2, a3, a4, a5, a6, a7) gcPolMessageTerm((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_100f76d0_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100f76d0_6 *)(uintptr_t)(a6))
#endif
