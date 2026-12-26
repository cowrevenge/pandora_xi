/* DmsgText_AppendNode_1025a880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_AppendNode(struct o_1025a880_0 *self, struct o_1025a880_1 *arg1, struct o_1025a880_1 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_AppendNode(a0, a1, a2) DmsgText_AppendNode((struct o_1025a880_0 *)(uintptr_t)(a0), (struct o_1025a880_1 *)(uintptr_t)(a1), (struct o_1025a880_1 **)(uintptr_t)(a2))
#endif
