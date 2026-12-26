/* JkJobChangeRoot_get_member_indirect_1024c930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void JkJobChangeRoot_get_member_indirect(struct o_1024c930_0 *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define JkJobChangeRoot_get_member_indirect(a0, a1) JkJobChangeRoot_get_member_indirect((struct o_1024c930_0 *)(uintptr_t)(a0), (a1))
#endif
