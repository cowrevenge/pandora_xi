/* forward_to_help_set_member_indirect_a_stub_102213b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void forward_to_help_set_member_indirect_a_stub(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_help_set_member_indirect_a_stub(a0, a1, a2, a3) forward_to_help_set_member_indirect_a_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
#endif
