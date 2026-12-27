/* YmParentTask_Link_100747d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmParentTask_Link(struct o_100747d0_0 *self, struct o_100747d0_1 *in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmParentTask_Link(a0, a1, a2, a3) YmParentTask_Link((struct o_100747d0_0 *)(uintptr_t)(a0), (struct o_100747d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))
#endif
