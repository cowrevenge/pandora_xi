/* XiAtelBuff_fn_10095750_10095750 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelBuff_fn_10095750(struct o_10084350_v0 *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_fn_10095750(a0, a1) ((uint32_t)(uintptr_t)XiAtelBuff_fn_10095750((struct o_10084350_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
