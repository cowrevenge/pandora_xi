/* YmMcb_GarbageCollection_wrapper_c_10028e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmMcb_GarbageCollection_wrapper_c(uint32_t in_ebp, struct o_10049520_v4 **in_ebx, uintptr_t in_edi, struct o_10028e50_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmMcb_GarbageCollection_wrapper_c(a0, a1, a2, a3, a4, a5, a6, a7) YmMcb_GarbageCollection_wrapper_c((a0), (struct o_10049520_v4 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10028e50_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
