/* free_dtold_10323a38_10323a38 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_dtold_10323a38(struct o_10323a38_0 *arg1, uint32_t in_eax, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_dtold_10323a38(a0, a1, a2, a3) free_dtold_10323a38((struct o_10323a38_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3))
#endif
