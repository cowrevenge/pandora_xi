/* XiDateTime_ctor_v_1018bbb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDateTime_ctor_v(struct o_10042660_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_ctor_v(a0) XiDateTime_ctor_v((struct o_10042660_0 *)(uintptr_t)(a0))
#endif
