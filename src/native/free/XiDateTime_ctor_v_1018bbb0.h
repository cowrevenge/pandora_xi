/* XiDateTime_ctor_v_1018bbb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiDateTime_ctor_v(struct o_100013c0_t3 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_ctor_v(a0) ((uint32_t)(uintptr_t)XiDateTime_ctor_v((struct o_100013c0_t3 *)(uintptr_t)(a0)))
#endif
