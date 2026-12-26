/* YmScheduler_fn_1001dc20_1001dc20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmScheduler_fn_1001dc20(struct o_1001dc20_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_fn_1001dc20(a0, a1) YmScheduler_fn_1001dc20((struct o_1001dc20_0 *)(uintptr_t)(a0), (a1))
#endif
