/* XiAtelMess_fn_100c3200_100c3200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelMess_fn_100c3200(struct o_100030c0_v5 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_fn_100c3200(a0) XiAtelMess_fn_100c3200((struct o_100030c0_v5 *)(uintptr_t)(a0))
#endif
