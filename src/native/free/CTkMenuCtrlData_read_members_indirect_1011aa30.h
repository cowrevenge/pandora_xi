/* CTkMenuCtrlData_read_members_indirect_1011aa30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuCtrlData_read_members_indirect(struct o_1011aa30_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuCtrlData_read_members_indirect(a0, a1) CTkMenuCtrlData_read_members_indirect((struct o_1011aa30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
