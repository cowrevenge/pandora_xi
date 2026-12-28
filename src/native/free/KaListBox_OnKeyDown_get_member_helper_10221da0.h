/* KaListBox_OnKeyDown_get_member_helper_10221da0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaListBox_OnKeyDown_get_member_helper(struct o_100859d0_v5 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_OnKeyDown_get_member_helper(a0, a1) KaListBox_OnKeyDown_get_member_helper((struct o_100859d0_v5 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
