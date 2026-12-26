/* XiAtelMess_list_append_100c3260 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelMess_list_append(struct o_100c3260_0 *self, struct o_100c3260_1 *arg1, struct o_100c3260_1 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_list_append(a0, a1, a2) XiAtelMess_list_append((struct o_100c3260_0 *)(uintptr_t)(a0), (struct o_100c3260_1 *)(uintptr_t)(a1), (struct o_100c3260_1 **)(uintptr_t)(a2))
#endif
