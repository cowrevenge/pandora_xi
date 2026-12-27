/* XiDateTime_fn_1018be70_1018be70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDateTime_fn_1018be70(uintptr_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_fn_1018be70(a0, a1) XiDateTime_fn_1018be70((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
