/* YkWndItemSubB_return_true_101f1ca0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItemSubB_return_true(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemSubB_return_true(a0) YkWndItemSubB_return_true((uintptr_t *)(uintptr_t)(a0))
#endif
