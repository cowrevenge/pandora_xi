/* XiActor_fn_10084370_10084370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiActor_fn_10084370(struct o_10084370_0 *self, uintptr_t eax_in, uintptr_t eax, uintptr_t ecx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_fn_10084370(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiActor_fn_10084370((struct o_10084370_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5)))
#endif
