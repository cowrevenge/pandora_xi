/* CXiTimer_fn_10019240_10019240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiTimer_fn_10019240(struct o_1000be50_v55 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiTimer_fn_10019240(a0, a1) CXiTimer_fn_10019240((struct o_1000be50_v55 *)(uintptr_t)(a0), (a1))
#endif
