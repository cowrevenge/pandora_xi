/* XiControlActor_XiControlActor_return_true_10096610 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiControlActor_XiControlActor_return_true(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_XiControlActor_return_true(a0) XiControlActor_XiControlActor_return_true((uintptr_t *)(uintptr_t)(a0))
#endif
