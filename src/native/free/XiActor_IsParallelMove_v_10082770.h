/* XiActor_IsParallelMove_v_10082770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_IsParallelMove_v(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_IsParallelMove_v(a0) XiActor_IsParallelMove_v((uintptr_t *)(uintptr_t)(a0))
#endif
