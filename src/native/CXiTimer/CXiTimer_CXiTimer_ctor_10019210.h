/* CXiTimer_CXiTimer_ctor_10019210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiTimer_CXiTimer_ctor(struct o_10019210_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiTimer_CXiTimer_ctor(a0) CXiTimer_CXiTimer_ctor((struct o_10019210_0 *)(uintptr_t)(a0))
#endif
