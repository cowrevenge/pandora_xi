/* KmItem_SortSet_wrapper_101f4160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KmItem_SortSet_wrapper(uint32_t param_1, struct o_1002dc10_v2434 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KmItem_SortSet_wrapper(a0, a1, a2, a3) KmItem_SortSet_wrapper((a0), (struct o_1002dc10_v2434 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
