/* text_get_member_indirect_a_101550e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void text_get_member_indirect_a(struct o_101550e0_0 *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define text_get_member_indirect_a(a0, a1) text_get_member_indirect_a((struct o_101550e0_0 *)(uintptr_t)(a0), (a1))
#endif
