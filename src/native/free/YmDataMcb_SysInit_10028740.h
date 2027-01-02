/* YmDataMcb_SysInit_10028740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmDataMcb_SysInit(struct o_10028740_0 *param_1, uintptr_t param_2, struct o_10028740_v4 **param_3, struct o_10028740_v7 **param_4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmDataMcb_SysInit(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmDataMcb_SysInit((struct o_10028740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10028740_v4 **)(uintptr_t)(a2), (struct o_10028740_v7 **)(uintptr_t)(a3)))
#endif
