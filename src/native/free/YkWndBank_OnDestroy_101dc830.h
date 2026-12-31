/* YkWndBank_OnDestroy_101dc830 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndBank_OnDestroy(struct o_101dc830_0 *self, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBank_OnDestroy(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndBank_OnDestroy((struct o_101dc830_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
