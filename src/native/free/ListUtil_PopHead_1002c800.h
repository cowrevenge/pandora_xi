/* ListUtil_PopHead_1002c800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ListUtil_PopHead(struct o_1002c800_0 *self, struct o_1002c800_1 *arg1, struct o_1002c800_1 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ListUtil_PopHead(a0, a1, a2) ListUtil_PopHead((struct o_1002c800_0 *)(uintptr_t)(a0), (struct o_1002c800_1 *)(uintptr_t)(a1), (struct o_1002c800_1 **)(uintptr_t)(a2))
#endif
