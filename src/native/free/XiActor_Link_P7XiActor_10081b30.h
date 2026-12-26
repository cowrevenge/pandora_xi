/* XiActor_Link_P7XiActor_10081b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_Link_P7XiActor(struct o_10081b30_0 *param_1, struct o_10081b30_0 *param_2, struct o_10081b30_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_Link_P7XiActor(a0, a1, a2) XiActor_Link_P7XiActor((struct o_10081b30_0 *)(uintptr_t)(a0), (struct o_10081b30_0 *)(uintptr_t)(a1), (struct o_10081b30_0 **)(uintptr_t)(a2))
#endif
