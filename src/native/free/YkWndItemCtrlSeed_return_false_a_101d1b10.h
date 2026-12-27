/* YkWndItemCtrlSeed_return_false_a_101d1b10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItemCtrlSeed_return_false_a(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlSeed_return_false_a(a0) YkWndItemCtrlSeed_return_false_a((uintptr_t *)(uintptr_t)(a0))
#endif
