/* KaListBox_get_entry_get_member_helper_102295d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaListBox_get_entry_get_member_helper(struct o_1004e8d0_v10344 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_get_entry_get_member_helper(a0, a1) KaListBox_get_entry_get_member_helper((struct o_1004e8d0_v10344 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
