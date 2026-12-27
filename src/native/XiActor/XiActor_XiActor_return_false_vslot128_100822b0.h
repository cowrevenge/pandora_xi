/* XiActor_XiActor_return_false_vslot128_100822b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_XiActor_return_false_vslot128(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_return_false_vslot128(a0) XiActor_XiActor_return_false_vslot128((uintptr_t *)(uintptr_t)(a0))
#endif
