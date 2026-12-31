/* help_set_member_indirect_10220e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void help_set_member_indirect(struct o_10028cd0_v254 *param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define help_set_member_indirect(a0, a1, a2) help_set_member_indirect((struct o_10028cd0_v254 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
