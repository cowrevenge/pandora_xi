/* help_set_member_indirect_a_10220e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void help_set_member_indirect_a(struct o_10220e80_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define help_set_member_indirect_a(a0, a1) help_set_member_indirect_a((struct o_10220e80_0 *)(uintptr_t)(a0), (a1))
#endif
