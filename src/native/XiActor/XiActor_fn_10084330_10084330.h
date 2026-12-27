/* XiActor_fn_10084330_10084330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_fn_10084330(struct o_10084330_0 *self, uint32_t eax, uint32_t in_eax, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_fn_10084330(a0, a1, a2, a3, a4) XiActor_fn_10084330((struct o_10084330_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4))
#endif
