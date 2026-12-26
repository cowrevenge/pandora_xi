/* XiActor_GetTail_10085220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_GetTail(struct o_10081ae0_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_GetTail(a0) XiActor_GetTail((struct o_10081ae0_0 **)(uintptr_t)(a0))
#endif
