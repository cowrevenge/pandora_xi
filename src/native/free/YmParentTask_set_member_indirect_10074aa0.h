/* YmParentTask_set_member_indirect_10074aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmParentTask_set_member_indirect(struct o_1000f790_v127 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmParentTask_set_member_indirect(a0, a1) YmParentTask_set_member_indirect((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1))
#endif
