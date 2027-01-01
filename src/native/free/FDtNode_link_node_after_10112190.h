/* FDtNode_link_node_after_10112190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtNode_link_node_after(struct o_1010e790_0 *param_1, struct o_1010b4a0_v146 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtNode_link_node_after(a0, a1, a2) FDtNode_link_node_after((struct o_1010e790_0 *)(uintptr_t)(a0), (struct o_1010b4a0_v146 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
