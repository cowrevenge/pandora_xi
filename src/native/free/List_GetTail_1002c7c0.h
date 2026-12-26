/* List_GetTail_1002c7c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void List_GetTail(struct o_1002c7c0_0 *param_1, struct o_1002c7c0_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define List_GetTail(a0, a1) List_GetTail((struct o_1002c7c0_0 *)(uintptr_t)(a0), (struct o_1002c7c0_0 **)(uintptr_t)(a1))
#endif
