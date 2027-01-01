/* XiActor_XiActor_clear_flag_10085ab0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_XiActor_clear_flag(struct o_1005e2f0_0 *param_1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_clear_flag(a0, a1) XiActor_XiActor_clear_flag((struct o_1005e2f0_0 *)(uintptr_t)(a0), (a1))
#endif
