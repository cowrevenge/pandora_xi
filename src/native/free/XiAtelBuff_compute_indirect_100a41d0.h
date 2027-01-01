/* XiAtelBuff_compute_indirect_100a41d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelBuff_compute_indirect(struct o_100013c0_t3 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_compute_indirect(a0) XiAtelBuff_compute_indirect((struct o_100013c0_t3 *)(uintptr_t)(a0))
#endif
