/* YkWndItemCtrlList_return_true_a_101f1bc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItemCtrlList_return_true_a(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlList_return_true_a(a0) YkWndItemCtrlList_return_true_a((uintptr_t *)(uintptr_t)(a0))
#endif
