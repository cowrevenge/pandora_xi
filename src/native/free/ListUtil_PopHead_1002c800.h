/* ListUtil_PopHead_1002c800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ListUtil_PopHead(struct o_1002c800_0 *self, struct o_10002780_0 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ListUtil_PopHead(a0, a1, a2) ((uint32_t)(uintptr_t)ListUtil_PopHead((struct o_1002c800_0 *)(uintptr_t)(a0), (struct o_10002780_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
