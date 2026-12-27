/* XiAtelMess_fn_100c3020_100c3020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelMess_fn_100c3020(struct o_100c3020_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_fn_100c3020(a0, a1) XiAtelMess_fn_100c3020((struct o_100c3020_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
