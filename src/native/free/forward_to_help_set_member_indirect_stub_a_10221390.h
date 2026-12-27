/* forward_to_help_set_member_indirect_stub_a_10221390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t forward_to_help_set_member_indirect_stub_a(struct o_10221390_0 *self, uint32_t param2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_help_set_member_indirect_stub_a(a0, a1) forward_to_help_set_member_indirect_stub_a((struct o_10221390_0 *)(uintptr_t)(a0), (a1))
#endif
