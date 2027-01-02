/* YkWndClinkList_fn_101e51f0_101e51f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndClinkList_fn_101e51f0(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndClinkList_fn_101e51f0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndClinkList_fn_101e51f0((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
