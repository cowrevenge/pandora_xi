/* free_ShrMan_1032363e_1032363e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_ShrMan_1032363e(struct o_10109000_v5 *arg1, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_ShrMan_1032363e(a0, a1, a2) free_ShrMan_1032363e((struct o_10109000_v5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))
#endif
