/* XiAtelMess_format_braced_shared_step_100a36f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelMess_format_braced_shared_step(uintptr_t arg1, uintptr_t arg2, struct o_10004ed0_0 *arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_format_braced_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) XiAtelMess_format_braced_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2))))
#endif
