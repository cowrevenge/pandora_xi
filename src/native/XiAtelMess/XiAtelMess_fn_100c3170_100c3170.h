/* XiAtelMess_fn_100c3170_100c3170 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelMess_fn_100c3170(uint32_t param_1, struct o_100bd960_r *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_fn_100c3170(a0, a1, a2, a3) XiAtelMess_fn_100c3170((a0), (struct o_100bd960_r *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
