/* CTkHelpData_read_members_indirect_1011b210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkHelpData_read_members_indirect(struct o_1000aea0_v353 *self, uint32_t eax, uint32_t ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkHelpData_read_members_indirect(a0, a1, a2) CTkHelpData_read_members_indirect((struct o_1000aea0_v353 *)(uintptr_t)(a0), (a1), (a2))
#endif
